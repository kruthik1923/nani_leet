class Solution {
public:
    int countKeyChanges(string s) {
        int count=0;
        for(int i=0;i+1<s.length();i++){
            int p=int(s[i]);
            if(p==int(s[i+1]) || p==32+int(s[i+1]) || p==int(s[i+1])-32){
                continue;
            }
            else{
                count++;
            }
        }
        return count;
    }
};