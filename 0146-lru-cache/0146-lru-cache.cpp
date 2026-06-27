struct Node {
public:
    int key;
    int value;
    Node* next;
    Node* prev;

    Node(int key, int value) : key(key), value(value), next(nullptr), prev(nullptr) {}
};

void deleteNode(Node* node){
    Node* prevNode = node->prev;
    Node* nextNode = node->next;
    prevNode->next = nextNode;
    nextNode->prev = prevNode;
}

void insertAfterHead(Node* node,Node* head){
   Node* currAfterHead = head->next;
        head ->next = node;
       node->next = currAfterHead;
       node->prev = head;
       currAfterHead->prev = node;

}
class LRUCache {
public:

  map<int,Node*> mpp;
  int capacity;
  Node* head;
  Node* tail;

LRUCache(int capacity_) {
        capacity = capacity_;
        mpp.clear();
        head = new Node(-1,-1);
        tail = new Node(-1,-1);
        head ->next = tail;
        tail->prev = head;
    } 

    int get(int key) {
        if(!mpp.contains(key)) return -1;
        Node* node = mpp[key];
        deleteNode(node);
        insertAfterHead(node,head);

        return node->value;

    }
    
    void put(int key, int value) {
        if(mpp.contains(key)){
            Node* node = mpp[key];
            node->value = value;
            deleteNode(node);
            insertAfterHead(node,head);
        }else{
            if((int)mpp.size() == capacity){
       Node* node = tail->prev;
       mpp.erase(node->key);
       deleteNode(node);
       delete node;
            }
            Node* node = new Node(key,value);
            mpp[key] = node;
            insertAfterHead(node,head);
        }

    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */