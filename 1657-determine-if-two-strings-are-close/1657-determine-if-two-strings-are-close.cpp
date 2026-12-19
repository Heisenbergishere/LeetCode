class Solution {
public:
    bool closeStrings(string word1, string word2) {
        vector<int>a(26),b(26);
        if( word1.size() !=  word2.size())return false;
        unordered_set<char>s1,s2;
        for(  char c : word1){
            a[c-'a']++;
            s1.insert(c);
        }
        for(  char c : word2){
            b[c-'a']++;
            s2.insert(c);
        }
        if( s1 != s2)return false;
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        return a==b;
    }
};