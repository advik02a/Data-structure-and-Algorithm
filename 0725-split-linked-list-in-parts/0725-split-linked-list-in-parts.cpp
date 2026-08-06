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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        vector<ListNode*> ans(k, nullptr);
        int n =0;
         ListNode* temp = head;
         while( temp!= NULL){
             temp = temp->next;
             n++;
         }

       int partSize = n/k;
       int extra = n%k;
         temp = head;
        for( int i =0;i<k;i++){
            
        if( temp == NULL){
            ans[i] = NULL;
            continue;
        }

        ans[i] = temp;

        int currSize = partSize;
        if(extra>0){
            currSize++;
            extra--;
        }

        for( int j =1;j< currSize;j++){
            temp = temp->next;
        }
        
        ListNode* newPart = temp->next;
        temp ->next = NULL;
        temp = newPart;

        }
        return ans;
    }
};