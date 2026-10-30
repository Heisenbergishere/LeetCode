class Solution {
public:
bool isintegernum( int i , string &s){
    int n = s.size();
    if ( n==0)return false;
    if(i<n &&  (s[i]=='+' || s[i]=='-' ) ){
        i++;
    }
        ///if(i<n &&  (s[i]=='+' || s[i]=='-') )return false;
    int st = i;
    while(i<n && isdigit(s[i]))i++;
    if( i==st)return false;
    if( i==n)return true;
    
    return false;
}
bool decimal(int i, string &s){
    int n = s.size();
    if(i<n &&  (s[i]=='+' || s[i]=='-' ) ){
        i++;
    }
    int cnt = 0;
    while(i<n && isdigit(s[i])){
        i++;cnt++;
    }
   if( i<n && s[i] =='.'){
        i++;
        while(i<n && isdigit(s[i])){
            i++;
            cnt++;
        }
    }
    if( cnt==0)return false;
    if( i==n)return true;
    
    if(  s[i]=='e' || s[i]=='E' ){
        i++;
    return isintegernum(i,s);
    }
    
    return false;
}
    bool isNumber(string s) {
       return decimal(0,s);
    }
};