// Input
// ["LRUCache", "put", "put", "get", "put", "get", "put", "get", "get", "get"]
// [[2], [1, 1], [2, 2], [1], [3, 3], [2], [4, 4], [1], [3], [4]]
// Output
// [null, null, null, 1, null, -1, null, -1, 3, 4]

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class LRUCache {
public:
    vector<pair<int, int>> cache;
    int n;
    LRUCache(int capacity) {
        n = capacity;
    }
    
    int get(int key) {
    
        for(int i =0; i< (int)cache.size(); i++){
            if(cache[i].first == key){
                int val = cache[i].second;
                pair<int, int> temp = cache[i];
                
                cache.erase(cache.begin() + i);
                cache.push_back(temp);
                return val;
            }
        }
        return -1;
    }
    
    void put(int key, int value) {
        // incase this key already exists
        for(int i =0;i< (int)cache.size(); i++){
        if(cache[i].first == key){
            cache.erase(cache.begin()+i);
            cache.push_back({key, value});
            return;
            }
        }
        // incase the capacity is full
        if((int)cache.size()==n){
            cache.erase(cache.begin());
            }
            cache.push_back({key, value});   
        
    }
};

int main(){
    LRUCache capacity(2);
    capacity.put(1,1);
    capacity.put(1,2);
    cout<< capacity.get(1) << endl;
    capacity.put(3,3);
    cout<< capacity.get(2) << endl;
    
    return 0;
}

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */