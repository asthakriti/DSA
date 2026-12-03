class MyHashSet {
public:

    vector<list<int>> bucket;
    int count=0;

    int hash(int key){
        return key%bucket.size();
    }

    //rehashing
    void rehash(){
        vector<list<int>> old=move(bucket);
        bucket.resize(old.size()*2,{});

        for(auto &box:old){
            for(auto item:box){
                bucket[hash(item)].push_back(item);
            }
        }

    }

    
    MyHashSet() {
        bucket.resize(16);
        count=0;
    }
    
    void add(int key) {
        
        if (contains(key)) return;

        bucket[hash(key)].push_back(key);
        count++;

        if((double)count/bucket.size()>0.7) rehash();
    }
    
    void remove(int key) {
        int box_no=hash(key);
        auto &box=bucket[box_no];

        for(auto it=box.begin(); it!=box.end(); it++){
            if(*it==key){
                box.erase(it);
                count--;
                return;
            }
        }
    }
    
    bool contains(int key) {
        int box_no=hash(key);
        auto &box=bucket[box_no];

        for(auto it:box){
            if(it==key){
                return true;
            }
        }

        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */