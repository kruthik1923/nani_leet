class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> v;
        int l=0,r=matrix[0].size(),top=0,bot=matrix.size();
        while(top<bot && l<r){
            int temp=0;
            for(int i=l;i<r;i++){
                v.push_back(matrix[top][i]);
            }
            top++;
            for(int j=top;j<bot;j++){
                v.push_back(matrix[j][r-1]);
            }
            r--;
            if(top<bot){
            for(int k=r-1;k>=l;k--){
                v.push_back(matrix[bot-1][k]);
            }
            bot--;}
            
            if(l<r){
            for(int p=bot-1;p>=top;p--){
                v.push_back(matrix[p][l]);
            }
            l++;}
            
        }
        return v;
    }
};