class Solution {
public:
    int secondHighest(string t) {
        int f=-1,s=-1;
        for(int i=0;i<t.size();i++){
            if(t[i]>='0' && t[i]<='9'){
                int d=t[i]-'0';
                if(d>f){
                    s=f;
                    f=d;
                }else if(d<f && d>s) {
                    s=d;
                }
            }
        }
        return s;
    }
};