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
    unordered_map<Freq, Node> buckets;
    int least = 0;
    const int cap = 1;
public:
    LFUCache(int capacity) : cap{capacity} {}
    
    int get(int key) {
        if (!cache.contains(key))
            return -1;
        Node* node = &cache[key];
        promote(node);
        return node->val;
    }
    
    void put(int key, int value) {
        if (cap <= 0) return;
        if (!cache.contains(key)) {
            if (cap == cache.size()) {
                Node* victim = buckets[least].prev;
                unlink(victim);
                if (least > 1 && buckets[least].next == &buckets[least])
                    buckets.erase(least);
                cache.erase(victim->key);
            }
            least = 1;
            cache[key] = {key, value, 1};
            push_front(buckets[1], &cache[key]);
        } else {
            cache[key].val = value;
            promote(&cache[key]);
        }
    }
private:
    void promote(Node* node) {
        int freq = node->freq;
        node->freq++;
        unlink(node);
        if (buckets[freq].next == &buckets[freq]) {
            buckets.erase(freq);
            if (least == freq)
                least++;
        }
        push_front(buckets[node->freq], node);
    }
    void push_front(Node& lru_list, Node* node) {
        node->next = lru_list.next;
        lru_list.next->prev = node;
        lru_list.next = node;
        node->prev = &lru_list;
    }
    void unlink(Node* node) {
        node->next->prev = node->prev;
        node->prev->next = node->next;
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */