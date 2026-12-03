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
const int N=5005, mod=1e9+7;
void pls(int &a, int b){a+=b; if(a>=mod) a-=mod;}
int C, T, ans;
int n, p, a[N];
set<vector<int>> s;

int power(int k, int e){
    int x=1;
    for(; e; e>>=1, k=1ll*k*k%mod) if(e&1) x=1ll*x*k%mod;
    return x;
}

void dfs(vector<int> a){
    if(s.count(a)) return;
    s.emplace(a);
    pls(ans, power(p, accumulate(a.begin(), a.end(), 0)));
    rep(l, 0, n-1) rep(r, l, n-1) rep(x, l+1, r+1){
        vector<int> b=a;
        rep(i, l, r) b[i]=x;
        dfs(b);
    }
}

void run(){
    cin>>n>>p;
    rep(i, 1, n) cin>>a[i];
    s.clear(), ans=0;
    dfs({a+1, a+n+1});
    cout<<ans<<'\n';
}

signed main(){
    // file("bird");
    cin.tie(0)->sync_with_stdio(0);
    cin>>C>>T;
    while(T--) run();
}