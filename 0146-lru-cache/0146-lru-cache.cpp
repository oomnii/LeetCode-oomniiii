class LRUCache {
public:
    list<pair<int,int>> dq;
    unordered_map<int, list<pair<int,int>>::iterator> mp;
    int sz;

    LRUCache(int capacity) {
        sz = capacity;
    }

    int get(int key) {
        if(!mp.count(key)) return -1;

        int value = mp[key]->second;

        dq.erase(mp[key]);
        dq.push_front({key, value});
        mp[key] = dq.begin();

        return value;
    }

    void put(int key, int value) {
        if(mp.count(key)) {
            dq.erase(mp[key]);
        }
        else if(dq.size() == sz) {
            mp.erase(dq.back().first);
            dq.pop_back();
        }

        dq.push_front({key, value});
        mp[key] = dq.begin();
    }
};