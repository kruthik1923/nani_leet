class Solution {
public:
    string frequencySort(string s) {
        vector<int> v(128,0);
        for(int i=0;i<s.size();i++){
            v[s[i]]++;
        }

        string ans="";

        while(ans.size()<s.size()){
            int max=0;
            char ch;

            for(int i=0;i<128;i++){
                if(v[i]>max){
                    max=v[i];
                    ch=i;
                }
            }

            ans+=string(max,ch);
            v[ch]=0;
        }

        return ans;
    }
};