class Solution {
public:
bool fun( string s , string p ){
    if( p.size()==0){
        return s.size()==0;
    }
    bool check = false;
    if(s.size() >0 &&  ( p[0]==s[0] || p[0]=='.' ))check = true;
    if( p[1]=='*'){
        bool nottake = fun(s,p.substr(2));
        bool take =  ( check && fun(s.substr(1),p));
        return take || nottake;
    }
    return  ( check && fun(s.substr(1) ,p.substr(1)) );
}
    bool isMatch(string s, string p) {
        return fun(s,p);
    }
};