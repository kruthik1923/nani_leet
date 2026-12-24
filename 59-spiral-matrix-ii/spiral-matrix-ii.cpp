class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> v;
        vector<vector<int>> p(n,vector<int>(n));
        int l=0,r=p[0].size(),top=0,bot=p.size();
        int h=1;
        while(top<bot && l<r && h<=n*n){
            for(int i=l;i<r;i++){
                p[top][i]=h;
                h++;
            }
            top++;

            for(int j=top;j<bot;j++){
                p[j][r-1]=h;
                h++;
            }
            r--;

            if(top<bot){
                for(int k=r-1;k>=l;k--){
                    p[bot-1][k]=h;
                    h++;
                }
                bot--;
            }

            if(l<r){
                for(int i=bot-1;i>=top;i--){
                    p[i][l]=h;
                    h++;
                }
                l++;
            }
        }
        for(int i=0;i<n;i++){
            vector<int> f;
            for(int j=0;j<n;j++){
                f.push_back(p[i][j]);
            }
            v.push_back(f);
        }
        return v;
    }
};