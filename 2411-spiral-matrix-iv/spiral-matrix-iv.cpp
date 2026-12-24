class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> v(m,vector<int>(n,-1));

        int top=0,bottom=m-1;
        int left=0,right=n-1;

        while(head!=NULL && top<=bottom && left<=right){

            for(int j=left;j<=right && head!=NULL;j++){
                v[top][j]=head->val;
                head=head->next;
            }
            top++;

            for(int i=top;i<=bottom && head!=NULL;i++){
                v[i][right]=head->val;
                head=head->next;
            }
            right--;

            for(int j=right;j>=left && head!=NULL;j--){
                v[bottom][j]=head->val;
                head=head->next;
            }
            bottom--;

            for(int i=bottom;i>=top && head!=NULL;i--){
                v[i][left]=head->val;
                head=head->next;
            }
            left++;
        }

        return v;
    }
};