#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define eb emplace_back
#define pii pair<int,int>
using namespace std;

inline int read(){
    int x=0,f=1;char c=getchar();
    for(;c<'0'||c>'9';c=getchar())if(c=='-')f=-1;
    for(;'0'<=c&&c<='9';c=getchar()) x=(x<<3)+(x<<1)+(c^48);
    return x*f;
}
const int N=1e5+10,mod=998244353;
#define vec vector<int>
#define rg(x) x.begin(),x.end()
set<vec> s;
int n;
void dfs(vec a){
    if(s.count(a)) return;
    s.insert(a);
    rep(l,1,n)rep(r,l,n)rep(k,l,r){
        vec b=a;
        rep(i,l,r) b[i-1]=k;
        dfs(b);
    }
}
void Apeiria(){
    s.clear();
    n=read();ll p=read();
    vec a(n);
    rep(i,0,n-1) a[i]=read();
    dfs(a);
    ll ans=0;
    for(vec a:s){
        ll sum=0,mul=1;
        for(int x:a) sum+=x;
        rep(i,1,sum) (mul*=p)%=mod;
        (ans+=mul)%=mod;
    }
    printf("%lld\n",ans);
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    
    read();int T=read();
    rep(i,1,T) Apeiria();
    return 0;
}
/*
5 3 5 4 5 3
*/