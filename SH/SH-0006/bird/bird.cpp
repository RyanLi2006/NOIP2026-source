#include <bits/stdc++.h>
using namespace std;

using ui  = unsigned;
using ll  = long long;
using ull = unsigned long long;
using ld  = long double;
#define rep(i, l, r) for(int i = (l); i <= (r); ++i)
#define per(i, l, r) for(int i = (l); i >= (r); --i)
#define repn(i, n)   for(int i =  0 ; i <  (n); ++i)
#define SIZ(x) (int((x).size()))
#define ALL(x) (x).begin(), (x).end()
#define fir first
#define sec second

constexpr int N = 5005, mod = 1e9+7;

int tc,n,a[N];
ll p,pw[N],pwn[N];
ll f[N],g[N],cl[N],cr[N];
ll getpw(int s){
    return pwn[s/n]*pw[s%n]%mod;
}
ll get(int l,int r){
    return g[r-l+1]*getpw((l-1)*(r-l+1))%mod;
}
ll s[N];
ll S(int l,int r){return (s[r]-s[l-1]+mod)%mod;}

void solve() {
    cin>>n>>p;
    rep(i,1,n)cin>>a[i];
    pw[0]=1;rep(i,1,n)pw[i]=pw[i-1]*p%mod;
    pwn[0]=1;rep(i,1,n)pwn[i]=pwn[i-1]*pw[n]%mod;
    s[0]=0;rep(i,1,n)s[i]=(s[i-1]+pw[i])%mod;
    rep(i,0,n+1)f[i]=g[i]=cl[i]=cr[i]=0;
    cr[1]=1;
    rep(i,1,n){
        rep(j,1,i){
            ll t=(cl[j]+cr[j]*S(j,i))%mod;
            if(j<i)(t*=get(j+1,i))%=mod;
            (g[i]+=t)%=mod;
            (cl[i+1]+=mod-t*S(j+1,i)%mod)%=mod;
            (cr[i+1]+=mod-t)%=mod;
        }
        (cl[i+1]+=g[i]*s[i])%=mod;
        (cr[i+1]+=g[i])%=mod;
    }
    f[0]=1;rep(i,0,n){
        if(i)(f[i]*=pw[a[i]])%=mod;
        if(i==n||a[i+1]!=i+1)(f[i+1]+=f[i])%=mod;
        rep(j,i+2,n+1){
            if(i>=1&&i<a[i]&&a[i]<j)continue;
            if(j<=n&&i<a[j]&&a[j]<=j)continue;
            (f[j]+=f[i]*get(i+1,j-1))%=mod; 
        }
    }
    cout<<f[n+1]<<'\n';
}

signed main() {
    freopen("bird.in",  "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> tc >> T;
    while (T --> 0) solve();
    return 0;
}
