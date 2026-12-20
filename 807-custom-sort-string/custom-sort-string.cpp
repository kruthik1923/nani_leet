class Solution {
public:
    string customSortString(string order, string s) {
        vector<int> v(26,0);
        int val=26;
        for(int i=0;i<order.length();i++){
            v[order[i]-'a']=val;
            val--;
        }
        for(int i=0;i<s.size();i++){
            for(int j=i+1;j<s.size();j++){
                if(v[s[j]-'a']>v[s[i]-'a']){
                    swap(s[i],s[j]);
                }
            }
        }
        return s;

    }
};