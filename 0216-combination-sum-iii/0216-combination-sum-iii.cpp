class Solution {
private :
void fun( int st ,int csum , vector<int>&t, int k, int tar){
    if( csum>tar || t.size() >k)return;
    if( csum==tar && t.size()==k){
        ans.push_back(t);
        return;
    }
    for( int i=st;i<=9;i++){
        t.push_back(i);
        fun(i+1, csum+i ,t,k,tar);
        t.pop_back();
    }
    return;
}
public:
 vector<vector<int>> ans;
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>v;
        fun(1,0,v,k,n);
        return ans;
    }
};