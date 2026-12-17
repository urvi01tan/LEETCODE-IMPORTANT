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
    int pairSum(ListNode* head) {
        stack<int>st;
        ListNode*temp=head;
        int size=0;
         while(temp != NULL)
        {
            size++;
            temp = temp->next;
        }
        temp=head;
        int k=size/2;
        while(k)
        {
            st.push(temp->val);
            temp=temp->next;
            k--;
        }
        int maxi=-1e8;
        while(temp!=NULL)
        {
            int k=st.top();
            st.pop();
            int p=temp->val;
            temp=temp->next;
            maxi=max(maxi,k+p);
        }
        return maxi;
    }
};