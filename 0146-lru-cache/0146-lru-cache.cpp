// defining the basic node class for implementing the double linked list
class Node {
public:
    int key, val;
    Node* prev;
    Node* next;

    Node(int k, int v) {
        key = k;
        val = v;
        prev = nullptr;
        next = nullptr;
    }
};

class LRUCache {
public:
    int cap;
    unordered_map<int, Node*> mp;
    Node* head;
    Node* tail;
    LRUCache(int capacity) {
        cap = capacity;
        // initializing both head and tail with -1 and -1 (both key and value
        // are -1)
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        // linking the double linked list here
        head->next = tail;
        tail->prev = head;
    }
    // seperate function for deleting a node
    //head - A - B - C - Tail
    //head - A - C - Tail
    void deleteNode(Node* node) {
        Node* A = node->prev;
        Node* C = node->next;
        A->next = C;
        C->prev = A;
    }
    //head - A - B - Tail
    //head - X - A - B - Tail
    void insertNode(Node* node) {
        Node* A = head->next;
        node->next = A;
        node->prev = head;
        head->next = node;
        A->prev = node;
    }
    int get(int key) {
        if(mp.find(key) == mp.end()) return -1;

        //if key found 
        Node* node = mp[key];
        //delete node from its position
        deleteNode(node);
        //and insert node after head as it is the most recently used
        insertNode(node);
        return node->val;
    }

    void put(int key, int value) {
        //case 1 : if key is already present in the map
        if(mp.find(key) != mp.end()){
            Node* node = mp[key];
            node->val = value;
            deleteNode(node);
            //and insert it to its new position
            insertNode(node);
            return;
        }
        //case 2 : key doesnt exist but the cache has space 
        if(mp.size() < cap){
            Node* node = new Node(key,value);
            insertNode(node);
            //and now insert the node into the hash map
            mp[key] = node;
            return;
        }
        //case 3 : when the cache is full we remove the tail.previous element coz that is the least recently used element and we have to evict that
        if(mp.size() == cap){
            Node* lru = tail->prev;
            int oldKey = lru->key;
            mp.erase(oldKey);
            deleteNode(lru);
            delete lru; //free the memory so that no memory leaks occur
            Node* newNode = new Node(key,value);
            insertNode(newNode);
            mp[key] = newNode;
            return;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */