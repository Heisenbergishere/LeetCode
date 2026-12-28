class Solution {
public:
    struct Node{
        int a,g;
        long long cnt;
        Node(int x ,int y , long long p){
            a=x;
            g=y;
            cnt=p;
        }
    };
    long long countSubarrays(vector<int>& nums){
        vector<Node>prev;
        long long ans =0;
        for(int x :  nums){
            vector<Node>curr;
            curr.push_back({x,x,1});
            for( auto p : prev){
                int a = p.a&x;
                int b = gcd(p.g,x);
                if ( curr.back().a ==a && curr.back().g == b){
                    curr.back().cnt +=p.cnt;
                }
                else {
                    curr.push_back({a,b,p.cnt});
                }
            }
            for( auto p  : curr){
                ans += ((p.a==p.g) ? p.cnt : 0);
            }
            prev = curr;
        }
        return ans;
    }
};