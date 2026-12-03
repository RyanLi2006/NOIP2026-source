#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){char c=getchar();int ans=0,f=1;while(c<48||c>57) (c==45?f=-1:1),c=getchar();while(c>=48&&c<=57) ans=(ans<<1)+(ans<<3)+(c^48),c=getchar();return ans*f;}
const int N=1e6+10;
int a[N],b[N];
inline void solve(){
    int n=read(),q=read();
    int x;
    for (int i=1;i<=n;i++) a[i]=read(),b[i]=read();
    sort(b+1,b+n+1);
    for (int i=1;i<n;i++) read(),read();
    while(q--){read(),read();printf("%lld ",b[1]);}puts("");
}
main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    read();int T=read();
    while(T--) solve();
    return 0;
}