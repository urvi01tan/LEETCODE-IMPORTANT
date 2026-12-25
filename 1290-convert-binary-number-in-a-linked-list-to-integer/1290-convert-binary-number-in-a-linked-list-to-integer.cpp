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
    int getDecimalValue(ListNode* head) {
        string k="";
        ListNode*temp=head;
        while(temp!=NULL)
        {
      k=k+  to_string(temp->val);
      temp=temp->next;
        }
        reverse(k.begin(),k.end());
        int ans=0;
        for(int i=0;i<k.size();i++)
        {
ans=ans+(1<<i)*(k[i]-'0');
        }
        return ans;
    }
};