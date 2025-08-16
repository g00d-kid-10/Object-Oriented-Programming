struct Node {
    int key, val;
    Node* next;
    Node() : key(-1), val(-1), next(nullptr) {};
    Node(int key, int val) :  key(key), val(val), next(nullptr) {};
};

class MyHashMap {
private:
    vector<Node*> arr;

public:
    MyHashMap() : arr(1000, new Node()) {}

    int hash(int key) {
        return key % arr.size();
    }
    
    void put(int key, int value) {
        Node* curr = arr[hash(key)];
        while(curr->next) {
            if(curr->next->key == key) {
                curr->next->val = value;
                return;
            }
            curr = curr->next;
        }

        curr->next = new Node(key, value);
    }
    
    int get(int key) {
        Node *curr = arr[hash(key)]->next;
        while(curr) {
            if(curr->key == key) {
                return curr->val;
            }
            curr = curr->next;
        }
        return -1;
    }
    
    void remove(int key) {
        Node *curr = arr[hash(key)];
        while(curr->next) {
            if(curr->next->key == key) {
                Node* temp = curr->next;
                curr->next = curr->next->next;
                delete temp;
                return;
            }
            curr = curr->next;
        }
    }
};

int main() {
    MyHashMap* obj = new MyHashMap();
    obj->put(1,2);
    int param_2 = obj->get(key); 
    return 0;
}

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */
 