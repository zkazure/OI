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
private:
    struct cmp {
        bool operator()(const ListNode* a, const ListNode *b) const {
            return a->val > b->val;
        }
    };
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, cmp> pq;
        for (const auto list : lists) if (list) pq.push(list);

        ListNode dummy;
        ListNode *tail = &dummy;
        while (!pq.empty()) {
            ListNode *cur = pq.top(); pq.pop();

            tail->next = cur;
            tail = tail->next;

            if (cur->next) pq.push(cur->next);
        }

        return dummy.next;
    }
};
