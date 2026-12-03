
class Solution {
public:
    long long splitArray(vector<int>& nums) {
        int n = nums.size();
        vector<bool> inc(n,true), dec(n,true);

        for(int i=1;i<n;i++){
            inc[i]=inc[i-1] && (nums[i]>nums[i-1]);
        }
        for(int i=n-2;i>=0;i--){
            dec[i]=dec[i+1] && (nums[i]>nums[i+1]);
        }

        long long ts=accumulate(nums.begin(), nums.end(), 0LL);
        long long ls=0;
        long long ans=LLONG_MAX;

        for(int i=0;i<n-1;i++){
            ls+=nums[i];
            if(inc[i] && dec[i+1]){
                long long rs=ts-ls;
                ans=min(ans,abs(ls-rs));
            }
        }
        return ans==LLONG_MAX?-1:ans;
    }
};
