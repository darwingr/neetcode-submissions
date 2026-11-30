// Using no pointers
class LRUCache {
    struct dll {
        int key = -1;
        int val = -1;
        int prev = -1;
        int next = -1;
    };
    unordered_map<int, dll> cache;
    dll& order = cache[-1];
    const size_t cap = 1;

public:
    LRUCache(size_t capacity) : cap(capacity) {}
    
    int get(int key) {
        if (!cache.contains(key))
            return -1;
        move_front(cache[key]);
        return cache[key].val;
    }
    
    void put(int key, int value) {
        if (cap <= 0) return;
        if (!cache.contains(key)) {
            if (cache.size() == cap + 1) {
                dll& lru = cache[order.prev];
                unlink(lru);
                cache.erase(lru.key);
            }
            dll node(key, value, order.next, -1);
            push_front(node);
            cache[key] = node;
        } else {
            if (key != order.next)
                move_front(cache[key]);
            cache[key].val = value;
        }
    }
private:
    void move_front(dll& node) {
        unlink(node);
        push_front(node);
    }
    void unlink(dll& node) {
        dll& next = cache[node.next];
        dll& prev = cache[node.prev];
        next.prev = prev.key;
        prev.next = next.key;
    }
    void push_front(dll& node) {
        cache[order.next].prev = node.key;
        node.next = order.next;
        node.prev = order.key;
        order.next = node.key;
    }
};
