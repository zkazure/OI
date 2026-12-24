#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// code_start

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
    bool isPalindrome(ListNode *head) {
        ListNode *fast = head, *slow = head;
        ListNode *rev = nullptr, *pre = nullptr;

        while (fast && fast->next) {
            fast = fast->next->next;
            rev = slow;
            slow = slow->next;

            // 反转前半部分的链表
            rev->next = pre;
            pre = rev;
        }

        if (fast) {
            // 应对奇数个的时候，slow 恰好指向中点
            slow = slow->next;
        }

        while (rev && slow) {
            if (rev->val != slow->val) return false;
            rev = rev->next;
            slow = slow->next;
        }

        return true;
    }
};

// code_end
