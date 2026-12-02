class Solution {
public:
unordered_map<int,vector<char>>m={
            {2,{'a','b','c'}}, {3,{'d','e','f'}}, {4,{'g','h','i'}}, {5,{'j','k','l'}}, {6,{'m','n','o'}}, {7,{'p','q','r','s'}}, {8,{'t','u','v'}},{9,{'w','x','y','z'}}
        };   
vector<string>ans;
void fun( int i ,string t, string s){
    if( i>=s.size()){
        ans.push_back(t);
        return ;
    }
    int x  = s[i]-'0';
    for( char &c : m[x]){
        t.push_back(c);
        fun( i+1 , t ,s);
        t.pop_back();
    }
}
    vector<string> letterCombinations(string digits){
        fun(0,"",digits);
        return ans;
    }
};