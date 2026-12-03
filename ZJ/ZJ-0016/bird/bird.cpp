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
const int N=18, M=1<<16, mod=1e9+7;
void pls(int &a, int b){a+=b; if(a>=mod) a-=mod;}
int C, T, ans, f[M], g[M], h[M], z[M], pw[1000];
int n, p, a[N];
set<vector<int>> s;

int power(int k, int e){
    int x=1;
    for(; e; e>>=1, k=1ll*k*k%mod) if(e&1) x=1ll*x*k%mod;
    return x;
}

bool bit(int s, int k){
    return s>>k&1;
}

namespace sub{

    void dfs(vector<int> a){
        if(s.count(a)) return;
        s.emplace(a);
        // rep(i, 1, n) rep(j, i+1, n) assert(!(a[i-1]>=j && a[j-1]<=i));
        pls(ans, power(p, accumulate(a.begin(), a.end(), 0)));
        rep(l, 0, n-1) rep(r, l, n-1) rep(x, l+1, r+1){
            vector<int> b=a;
            rep(i, l, r) b[i]=x;
            dfs(b);
        }
    }

    void main(){
        s.clear(), ans=0;
        dfs({a+1, a+n+1});
        cout<<ans<<'\n';
    }

}

void run(){
    cin>>n>>p;
    rep(i, 1, n) cin>>a[i];
    pw[0]=1;
    rep(i, 1, n*n) pw[i]=1ll*pw[i-1]*p%mod;
    if(n<=6){
        sub::main();
        return;
    } 
    f[0]=1;
    assert(n<=16);
    rep(i, 1, n){
        // debug(i);
        rep(s, 0, (1<<i-1)-1) g[s]=f[s], f[s]=0;
        rep(s, 0, (1<<i-1)-1){
            int d=i-1;
            while(d>=1 && !bit(s, d-1)) d--;
            rep(x, d+1, i){
                if(x==i) pls(f[s|1<<i-1], g[s]);
                else pls(f[s], 1ll*pw[x]*g[s]%mod);
            }
        }
        rep(s, 0, (1<<i)-1) g[s]=f[s], f[s]=0;
        rep(s, 0, (1<<i)-1){
            for(int t=s; ; t=t-1&s){
                pls(f[t], 1ll*g[s]*pw[i*__builtin_popcount(s^t)]%mod);
                if(!t) break;
            }
        }
        h[i]=f[0];
    }
    h[0]=1;
    rep(i, 0, n+1) z[i]=0;
    z[0]=1;
    rep(i, 0, n){
        rep(j, 0, n-i){ // [i+1, i+j] 
            int k=i+j+1;
            pls(z[i+j+1], 1ll*z[i]*h[j]%mod*pw[j*i]%mod);
        }
    }
    bool flag=1;
    rep(i, 1, n) flag&=a[i]==i;
    if(flag){
        cout<<h[n]<<'\n';
    } else{
        cout<<z[n+1]<<'\n';
    }
    rep(s, 0, (1<<n)-1) f[s]=g[s]=0;
    // debug(h[n]);
    // cout<<z[n+1]<<'\n';
}

signed main(){
    file("bird");
    cin.tie(0)->sync_with_stdio(0);
    cin>>C>>T;
    while(T--) run();
}