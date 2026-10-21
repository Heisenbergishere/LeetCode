class CustomStack {
public:
vector<int>arr;
int idx;
bool full;
    CustomStack(int maxSize) {
        arr.resize(maxSize+1);
        idx=1;
        full= false;
    }
    void push(int x) {
        if( !full){
            arr[idx++]=x;
            if( idx==arr.size())full=true;
        }
    }
    int pop(){
        if(idx==0 ||  idx ==1)return -1;
        int p = arr[idx-1];
        idx--;
        full = false;
        return p;
    }
    void increment(int k, int val){
        if( arr.size()-1<=k){
            for( int i=1;i<arr.size();i++){
            arr[i]+=val;
        }
        }
        else {
            for( int i=1;i<=k;i++){
            arr[i]+=val;
        }
        }
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */