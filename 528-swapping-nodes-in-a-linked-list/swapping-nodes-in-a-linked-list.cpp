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
        ListNode* res = head;
        int n = 0;
        while (head) {
            n++;
            head = head->next;
        }
        head = res;
        ListNode* a = nullptr;
        ListNode* b = nullptr;
        for (int i = 0; i < n; i++) {
            if (i+1 == k) {
                a = head;
            }
            if (i == n-k) {
                b = head;
            }
            head = head->next;
        }
        std::swap(a->val, b->val);
        return res;
    }
};