#include<bits/stdc++.h>
#define rep(i, j, k) for(int i=(j); i<=(k); i++)
#define per(i, j, k) for(int i=(j); i>=(k); i--)
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define debug(a...) _debug(#a, a)
using namespace std;
template<class T> void _debug(const char *s, T x){cout<<s<<'='<<x<<endl;}
template<class T, class... Nxt> void _debug(const char *s, T x, Nxt... nxt){
    int d=0;
    while(d||*s!=',') d+=*s=='(', d-=*s==')', cout<<*s++;
    cout<<"="<<x<<',';
    _debug(s+1, nxt...);
}
#define int long long

int a, b, ans;

int lcm(int x, int y){
    return x/__gcd(x, y)*y;
}

void run(){
    cin>>a>>b;
    ans=1e18;
    if(a>b) swap(a, b);
    ans=lcm(a, b);
    if(a<b){
        int x=b-a;
        auto get=[&](int y){
            int z=y-a%y;
            if(z!=y){
                ans=min(ans, lcm(a+z, b+z));
            }
        };
        for(int i=1; i*i<=x; i++) if(x%i==0){
            get(i);
            get(x/i);
        }
    }
    cout<<ans<<'\n';
}

signed main(){
    file("chord");
    cin.tie(0)->sync_with_stdio(0);
    int c, t;
    cin>>c>>t;
    while(t--) run();
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
}