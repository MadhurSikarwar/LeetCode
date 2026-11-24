class LFUCache {
public:
    int cap;
    int minFreq;
    unordered_map<int, pair<int, int>>
        mp;                             // this map is for key -> val, frequency
    unordered_map<int, list<int>> freq; // frequency -> DLL of keys
    unordered_map<int, list<int>::iterator> pos; // to store the exact location of the key in the map
    LFUCache(int capacity) {
        cap = capacity;
        minFreq = 0;
    }
    void update(int key) {
        int f = mp[key].second;
        // now remove the node from its current freq list
        freq[f].erase(pos[key]);
        // removing it from the hash map entirely if it is not present at all
        if (freq[f].empty()) {
            freq.erase(f);
            if (minFreq == f)
                minFreq++;
        }
        mp[key].second++; //{value,freq} yahan pe freq++ kar rhe hain
        freq[f+1].push_front(key);
        //and now store the new location of the node
        pos[key] = freq[f+1].begin();
    }
    int get(int key) {
        if(mp.find(key) == mp.end()) return -1;
        //agar access kiya hai to freq increase karni hai 
        update(key);
        return mp[key].first;
    }

    void put(int key, int value) {
        if(cap == 0) return;
        //case 1 : if key alr hai andar 
        if(mp.find(key) != mp.end()){
            mp[key].first = value; //value update kar denge
            update(key); //freq bhi badha di
            return;
        }
        //case 2: agar cache full hai 
        if(mp.size() == cap){
            //the element evicted is minimum freq wali list ka LRU element
            int removeKey = freq[minFreq].back(); //aakhri element liya hai kyunki wo LRU hai 
            //now remove it from the dll
            freq[minFreq].pop_back(); //last element gaya
            if(freq[minFreq].empty()){
                freq.erase(minFreq);
            }
            //now remove it from both of the maps too 
            mp.erase(removeKey);
            pos.erase(removeKey);
        }

        //case 3 : insert a new element with freq of 1 
        mp[key] = {value,1};
        freq[1].push_front(key);
        pos[key] = freq[1].begin();
        minFreq = 1; //updating the min freq to 1 as new element is being put into the memory
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */