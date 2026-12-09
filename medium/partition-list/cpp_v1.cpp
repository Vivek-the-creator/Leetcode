// Pushed: 2026-12-09 13:07:17 UTC
// Difficulty: Medium
// Runtime: 0 ms
// Memory: 14.9 MB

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
    ListNode* partition(ListNode* head, int x) {
        ListNode slist(0);
        ListNode blist(0);
        
        ListNode* small = &slist;
        ListNode* big = &blist;
        
        ListNode* curr = head;
        while (curr != nullptr) {
            if (curr->val < x) {
                small->next = curr;
                small = small->next;
            } else {
                big->next = curr;
                big = big->next;
            }
            curr = curr->next;
        }
        
        big->next = nullptr;
        
        small->next = blist.next;
        
        return slist.next;
    }
};