class MyHashMap {
public:

    //ds=(({key,val},{key,val}));
    vector<list<pair<int,int>>> bucket;
    int count;
    
    //hashcode
    int hash(int key){
        return key%bucket.size();
    }

    //rehashing
    void rehash(){
        vector<list<pair<int,int>>> old=move(bucket);

        bucket.assign(old.size()*2,{});

        //filling
        for(auto &box : old){
            for(auto &item: box){
                bucket[hash(item.first)].push_back(item);
            }
        }
    }

    MyHashMap() {
        bucket.resize(16);count=0;
    }
    
    void put(int key, int value) {
        int bucket_no=hash(key);

        auto &box=bucket[bucket_no];

        for(auto &it:box){
            if(it.first==key){
                it.second=value;
                return;
            }
        }

        box.push_back({key,value});
        count++;

        if((double)count/bucket.size()>0.7) rehash();
    }
    
    int get(int key) {
        int bucket_no=hash(key);

        auto &box=bucket[bucket_no];

        for(auto &it: box){
            if(it.first==key) return it.second;
        }
        return -1;
    }
    
    void remove(int key) {
        int bucket_no=hash(key);
        auto &box=bucket[bucket_no];

        for(auto it=box.begin();it!=box.end();it++){
            if(it->first==key){
                box.erase(it);
                count--;
                return;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */