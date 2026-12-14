#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

// code_start

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        /** 快慢指针：a, b, c 分别为起点到环的入口，环的入口到相遇点，相遇点再到环的路口的距离
            那么我们需要求 a, 注意到 b+c 为环的长度
            显然 2(a+b) = a+b + n(b+c)
            a = (n-1)b + nc
            a = (n-1)(b+c) + c 这是因为 b+c 为环的长度
            因此只需要让 slow 重新回到头结点，让快慢指针重新相遇即可找到入口
         */
        ListNode *ans = NULL;
        ListNode *slow=head, *fast=head;
        while (fast!=NULL && fast->next!=NULL) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                slow = head;
                while (slow != fast) {
                    slow = slow->next;
                    fast = fast->next;
                }
                ans = slow;
                break;
            }
        }

        return ans;
    }
};

// code_end

