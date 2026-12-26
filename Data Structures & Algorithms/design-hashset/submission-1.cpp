class ListNode{
public:
        int val;
        ListNode* next;

        ListNode(int key){
            val = key;
            next = NULL;
        }
};

class MyHashSet {
private:
    vector<ListNode*> myhashset;
public:
    MyHashSet() {
        myhashset.resize(10000);
        for(int i=0;i<10000;i++){
            ListNode* dummy = new ListNode(-1);
            myhashset[i] = dummy;
        }
    }
    
    void add(int key) {
        int val = key % 10000;
        ListNode* curr = myhashset[val];
        while(curr->next != NULL){
            if(curr->next->val == key){
                return;
            }
            curr = curr->next;
        }
        curr->next = new ListNode(key);
        return;
    }
    
    void remove(int key) {
        int val = key % 10000;
        ListNode* curr = myhashset[val];
        while(curr->next != NULL){
            if(curr->next->val == key){
                ListNode* temp = curr->next;
                curr->next = curr->next->next;
                delete temp;
                return;
            }
            curr = curr->next;
        }
        return;
    }
    
    bool contains(int key) {
        int val = key % 10000;
        ListNode* curr = myhashset[val];
        while(curr->next != NULL){
            if(curr->next->val == key){
                return true;
            }
            curr = curr -> next;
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