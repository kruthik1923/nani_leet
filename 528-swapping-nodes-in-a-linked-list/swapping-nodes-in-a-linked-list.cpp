/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        vector<int> v;
        int p=k;
        ListNode*temp=head;
        ListNode*d=head;
        while(d!=NULL){
            v.push_back(d->val);
            d=d->next;
        }
        swap(v[k-1],v[v.size()-k]);
        int i=0;
        while(temp!=NULL){
            temp->val=v[i];
            temp=temp->next;
            i++;
        }
        v.clear();
        return head;
    }
};