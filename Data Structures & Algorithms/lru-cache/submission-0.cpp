#include <list>
#include <unordered_map>
using namespace std;

class LRUCache {
    using Entry = pair<int, int>; //key, value

    int capacity;
    list<Entry> recent;
    unordered_map<int, list<Entry>::iterator> hash;
public:
    LRUCache(int capacity) : capacity(capacity) {}
    
    int get(int key) {
        auto it = hash.find(key);
        if (it == hash.end()) return -1;

        recent.splice(recent.begin(), recent, it->second);
        return it->second->second;
    }
    
    void put(int key, int value) {
        auto it = hash.find(key);

        if(it != hash.end()){
            it->second->second = value;
            recent.splice(recent.begin(), recent, it->second);
            return;
        }

        recent.emplace_front(key, value);
        hash[key] = recent.begin();

        if(hash.size() > capacity){
            int leastRecentKey = recent.back().first;
            recent.pop_back();
            hash.erase(leastRecentKey);
        }

    }
};
