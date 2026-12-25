class LRUCache {
private:
    struct ListNode {
        int key, val;
        ListNode *prev, *next;
        ListNode(int k, int v) : key(k), val(v), prev(nullptr), next(nullptr) {}
    };
private:
    ListNode *head, *tail;
    unordered_map<int, ListNode*> key2node;
    int capacity, size;
private:
    void add2first(ListNode *node) {
        node->prev = head;
        node->next = head->next;

        head->next->prev = node;
        head->next = node;

        size += 1;

        key2node[node->key] = node;
    }
    void move2first(ListNode *node) {
        if (!node || node == head || node == tail) return;

        if (node != head->next) {
            node->prev->next = node->next;
            node->next->prev = node->prev;

            node->prev = head;
            node->next = head->next;

            head->next->prev = node;
            head->next = node;
        }
    }
    void removeNode(ListNode *node) {
        if (node == head || node == tail || size <= 0) return;

        node->prev->next = node->next;
        node->next->prev = node->prev;

        auto it = key2node.find(node->key);
        key2node.erase(it);

        delete node;

        size -= 1;
    }
public:
    LRUCache(int capacity) : capacity(capacity), size(0) {
        head = new ListNode(0, 0), tail = new ListNode(0, 0);
        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {
        auto it = key2node.find(key);
        if (it == key2node.end()) { return -1; }

        ListNode *node = it->second;
        move2first(node);

        return node->val;
    }
    
    void put(int key, int value) {
        auto it = key2node.find(key);

        if (it != key2node.end()) {
            ListNode *node = it->second;
            node->val = value;
            move2first(node);
            return;
        }

        if (size == capacity) {
            removeNode(tail->prev);
        }

        ListNode *node = new ListNode(key, value);
        add2first(node);
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
