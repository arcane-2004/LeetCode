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
        
        ListNode* slow = head;
        ListNode* fast = head;

        stack<int>s;

        while(fast->next->next != NULL){
            fast = fast->next-> next;
            slow = slow -> next;
        } 

        slow = slow->next;

        while(slow != NULL){
            s.push(slow->val);
            slow = slow->next;
        }

        int ans = INT_MIN;

        ListNode* temp = head;

        while(!s.empty()){
            ans = max(ans, s.top() + temp->val);
            s.pop();
            temp = temp->next;
        }

        return ans;

    }
};