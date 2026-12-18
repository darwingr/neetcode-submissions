class LFUCache {
    using Key = int;
    using Freq = int;
    struct Node {
        Key key = -2;
        int val = -2;
        Freq freq = 0;
        Node* prev = this;
        Node* next = this;
    };
    unordered_map<Key, Node> cache;
    unordered_map<Freq, Node> order;
    Freq least = 0;
    const int cap = 1;

public:
    LFUCache(int capacity) : cap{capacity} {}
    
    int get(int key) {
        if (!cache.contains(key))
            return -1;
        
        Node& node = cache[key];
        promote(node);
        return node.val;
    }
    
    void put(int key, int value) {
        if (!cache.contains(key)) {
            if (cap <= 0) return;
            if (cache.size() == cap) {
                Node* lfu = order[least].prev;
                unlink(lfu);
                if (least > 1 && order[least].next == &order[least])
                    order.erase(least);
                cache.erase(lfu->key);
            }
            least = 1;
            cache[key] = {key, value, 1};
            push_front(order[1], &cache[key]);
        } else {
            promote(cache[key]);
            cache[key].val = value;
        }
        
    }
private:
    void promote(Node& node) {
        int freq = node.freq;
        node.freq++;
        unlink(&node);
        push_front(order[node.freq], &node);
        if (least == freq && order[least].next == &order[least]) {
            order.erase(least);
            least++;
        }
    }
    void move_front(Node& freq_list, Node* node) {
        unlink(node);
        push_front(freq_list, node);
    }
    void unlink(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }
    void push_front(Node& freq_list, Node* node) {
        node->next = freq_list.next;
        freq_list.next->prev = node;
        freq_list.next = node;
        node->prev = &freq_list;
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */