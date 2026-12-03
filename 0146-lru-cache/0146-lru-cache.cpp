class LRUCache {
public:
    int capacity;

    list<pair<int, int>> dll;
    unordered_map<int, list<pair<int, int>>::iterator> mp;

    LRUCache(int capacity) {
        this->capacity = capacity;
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) {
            return -1;
        }

        auto it = mp[key];

        dll.splice(dll.begin(), dll, it);

        return it->second;
    }

    void put(int key, int value) {

        // Case 1: Key already exists
        if (mp.find(key) != mp.end()) {
            auto it = mp[key];

            it->second = value;

            dll.splice(dll.begin(), dll, it);
        }

        // Case 2: New key
        else {
            dll.push_front({key, value});

            mp[key] = dll.begin();
        }

        // Remove LRU if capacity is exceeded
        if (dll.size() > capacity) {
            auto last = prev(dll.end());

            mp.erase(last->first);

            dll.pop_back();
        }
    }
};