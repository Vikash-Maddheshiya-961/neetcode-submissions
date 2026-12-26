class ListNode{
public:
    int key,value;
    ListNode* next;

    ListNode(int key,int value){
        this -> key = key;
        this -> value = value;
        this -> next = NULL;
    }
};
class MyHashMap {
private:
    vector<ListNode*> myhashtable;
public:
    MyHashMap() {
        myhashtable.resize(10000);
        for(int i=0;i<10000;i++){
            myhashtable[i] = new ListNode(-1,-1);
        }
    }
    
    void put(int key, int value) {
        int idx = key % 10000;
        ListNode* curr = myhashtable[idx];
        while(curr->next != NULL){
            if(curr->next->key == key){
                curr->next->value = value;
                return;
            }
            curr = curr -> next;
        }
        curr->next = new ListNode(key,value);
        return;
    }
    
    int get(int key) {
        int idx = key % 10000;
        ListNode* curr = myhashtable[idx];
        while(curr->next != NULL){
            if(curr->next->key == key){
                return curr->next->value;
            }
            curr = curr->next;
        }
        return -1;
    }
    
    void remove(int key) {
        int idx = key % 10000;
        ListNode* curr = myhashtable[idx];
        while(curr->next != NULL){
            if(curr->next->key == key){
                ListNode* temp = curr->next;
                curr->next = curr->next->next;
                delete temp;
                return;
            }
            curr = curr->next;
        }
        return;
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */