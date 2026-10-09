class LRUCache {
public:
struct ListNode {
    int val;
    ListNode* prev;
    ListNode* next;
    int key ;
    ListNode (int x,int t){
        val = x;
        prev = next = NULL;
        key = t;
    }
};
ListNode* a;
ListNode* b;
int sz =0;
int z =0;
unordered_map<int,ListNode*>m;
    LRUCache(int n) {
        z = n;
        a= b= NULL;
    }
    int get(int key) {
        if( m.count(key)){ 
            ListNode* temp =m[key];
            int ans  = temp->val;
            if( temp->next){
                if(temp->prev){
                    temp->next->prev = temp->prev;
                    temp->prev->next = temp->next;
                    b->next = temp;
                    temp->prev = b;
                     temp->next = NULL;
                    b = temp;
                }
                else {
                   a= a->next;
                   b->next= temp;
                   temp->prev = b;
                   temp->next = NULL;
                   b = temp;
                  
                   a->prev = NULL;
                }
            } 
            return ans;
        }
        else return -1;
    }
    void put(int key, int value) {
        if( m.count(key)){
            ListNode* temp = m[key];
            temp->val = value;
            if( temp->next){
                if(temp->prev){
                    temp->next->prev = temp->prev;
                    temp->prev->next = temp->next;
                    b->next = temp;
                    temp->prev = b;
                     temp->next = NULL;
                    b = temp;
                }
                else {
                   a= a->next;
                   b->next= temp;
                   temp->prev = b;
                   temp->next = NULL;
                   b = temp;
                  
                   a->prev = NULL;
                }
            } 
            return ;
        }
        if( sz ==z){
            int k = a->key;
            ListNode* tm = a;
            a = a->next;
            if( a){
                a->prev = NULL;
            }
            else b = NULL;
            sz--;
            m.erase(k);
        }
            ListNode* temp = new ListNode(value,key);
            m[key]=temp;
            temp->prev = b;
            if( sz==0){
               b= temp;
               a = temp;
            }
            else {
            b->next = temp;
            b= temp;
            }
            sz++;
    }
};
