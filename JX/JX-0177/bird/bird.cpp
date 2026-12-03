#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e3 + 5;
const int mod  = 1e9 + 7;
int n,p;
int a[maxn];
int res=0;
inline int qpow (int x,int y) {
    int ans=1;
    while(y) {
        if(y&1) ans=ans*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ans;
}
int sum;
int b[maxn];
inline void dfs (int x) {
    if(x==n+1) {
        for(int i=1;i<=n;++i) {
            if(b[i]==0) {
                for(int j=1;j<i;++j)  {
                    if(b[j]>=i) return ;
                }
                for(int j=i+1;j<=n;++j) {
                    if(b[j]<=i) return ;
                }
                continue;
            }
            if(i>b[i]) {
            for(int j=b[i];j<=i;++j) {
                if(b[j]>b[i]) return;
            }
            }
            if(i<b[i]) {
            for(int j=i;j<=b[i];++j) {
                if(b[j]<b[i]) return;
            }
            }
        }
        res=(res+qpow(p,sum))%mod;
        return ;
    }
    if(a[x]==0) {b[x]=0; dfs(x+1); }
    for(int i=1;i<=n;++i)
    {
        sum+=i;
        b[x]=i;
        dfs(x+1);
        sum-=i;
    }
}
inline void Main () {
    cin>>n>>p;
    for(int i=1;i<=n;++i) cin>>a[i];
    res=0;
    dfs(1);
    cout<<res<<'\n';
    return ;
}
signed main () {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T=1;
    cin>>c>>T;
    while(T--) {
        Main ();
    }
    return 0;
}
//0.3h
//Dead Bear
