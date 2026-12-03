#include<bits/stdc++.h>
#define int long long
using namespace std;
const int P=1e9+7;
int g[2010][2010][2];
int c,T,n,p,a[2010],summ[2010],b[2010];
inline int mod(int x) {
    return (x%P+P)%P;
}
inline int qpow(int x,int b) {
    int res=1ll;
    while(b) {
        if(b&1) res=mod(res*x);
        x=mod(x*x),b>>=1;
    };
    return res;
}
inline bool check(int l,int r) {
    if(l==r&&r==0) return true;
    for(int i=l;i<=r;i++) if(b[i]<=l-1||b[i]>=r+1) return false;
    return true;
}
int ans=0;
void dfs(int d) {
    if(d==n+1) {
        for(int i=1;i<=n;i++) {
            for(int j=1,k=0;j<=n;j++) {
                if(b[j]!=i) continue;
                if(!check(k,j-1)) return ;
                k=j+1;
            }
        }
        int res=0;
        for(int i=1;i<=n;i++) res+=b[i];
        ans=mod(ans+qpow(p,res));
        return ;
    }
    for(int i=1;i<=n;i++) {
        b[d]=i;
        dfs(d+1);
    }
    return ;
}
signed main() {
    freopen("bird1.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--) {
        ans=0ll;
        cin>>n>>p;
        dfs(1);
        cout<<ans<<"\n";
        /*for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) summ[i]=mod(summ[i-1]+qpow(p,i));
        for(int r=1;r<=n;r++) {
            g[r][r][1]=qpow(p,a[r]);
            g[r][r][0]=qpow(p,r);
            for(int l=r-1;l>=1;l--) {
                g[l][r][0]=mod(summ[r]-summ[l-1]);
                g[l][r][1]=mod(qpow(p,a[r])*g[l][r-1][0]);
                for(int k=l;k<r;k++) {
                    g[l][r][1]=mod(g[l][r][1]+g[l][k][1]*g[k+1][r][1]);
                    g[l][r][0]=mod(g[l][r][0]+g[l][k][1]*g[k+1][r][0]);
                }
                g[l][r][1]=mod(g[l][r][1]+g[l][r-1][0]*qpow(p,a[r]));
                g[l][r][0]=mod(g[l][r][0]+g[l][r-1][0]*qpow(p,r));
            }
        }
*/
    }
    return 0;
}
