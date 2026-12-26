class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> s;
        for(int i=0;i<bulbs.size();i++){
            if(!s.count(bulbs[i])){
                s.insert(bulbs[i]);
            }else{
                s.erase(bulbs[i]);
            }
        }
        vector<int> res;
        for(auto it:s)res.push_back(it);
        sort(res.begin(),res.end());
        return res;
    }
};