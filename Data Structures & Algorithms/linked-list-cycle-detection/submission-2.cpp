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
    bool hasCycle (ListNode* head) {
        if(head==nullptr || head->next==nullptr)
        return false;

        int cnt = 0;
        ListNode* slow = head;
        ListNode* fast = nullptr;
        while (head->next != nullptr) {
            cnt++;
            if (slow == fast) {
                return true;
            }

            head = head->next;
            slow = head;
            if (cnt == 1) {
                fast = head->next;
            } else {
                if (fast->next != nullptr && fast->next->next != nullptr) {
                    fast = fast->next->next;
                }
                else{
                    return false;
                }
            }
        }
        return false;
    }
};
