#include<bits/stdc++.h>
using namespace std;
class LRUCache {
public:
struct Node{
    int key;
    int value;
    Node* prev;
    Node* next;

    Node(int k, int v){
        key = k;
        value = v;
        prev = nullptr;
        next = nullptr;
    }
};
unordered_map<int,Node*> cache;
Node* head = new Node(-1,-1);
Node* tail = new Node(-1,-1);
int capacity;
    LRUCache(int capacity) {
        this->capacity = capacity;
        head->next = tail;
        tail->prev = head;
    }
    void removeNode(Node* node){
        Node* prevNode = node->prev;
        Node* nextNode = node->next;
        prevNode->next = nextNode;
        nextNode->prev = prevNode;
    }
    void insertAfterHead(Node* node){
        Node* nextNode = head->next;
        head->next = node;
        node->prev = head;
        node->next = nextNode;
        nextNode->prev = node;
    }
    int get(int key) {
        if(cache.find(key)==cache.end()){
            return -1;
        }
        Node* node = cache[key];
        removeNode(node);
        insertAfterHead(node);
        return node->value;
    }
    
    void put(int key, int value) {
       if(cache.find(key)!=cache.end()){
        Node* node = cache[key];
        node->value = value;
        removeNode(node);
        insertAfterHead(node);
       } 
       else{
        if(cache.size()==capacity){
            Node* lruNode = tail->prev;
            cache.erase(lruNode->key);
            removeNode(lruNode);
            delete lruNode;
        }
        Node* newNode = new Node(key,value);
        cache[key]=newNode;
        insertAfterHead(newNode);
       }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */