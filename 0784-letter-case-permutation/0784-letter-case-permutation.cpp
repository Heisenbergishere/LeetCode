class Solution {
private:
    void fun(vector<string>&ans, string &s,int i){
    if( i ==s.size() ){
        ans.push_back(s);
        return;
    }
    if( !isalpha(s[i])){
        fun(ans,s,i+1);
        return;
    }
    s[i]=tolower(s[i]);
    fun(ans,s,i+1);
    s[i]=toupper(s[i]);
    fun(ans,s,i+1);
    return;
}
public:
    vector<string> letterCasePermutation(string s) {
        vector<string>ans;
        fun(ans,s,0);
        return ans;
    }
};