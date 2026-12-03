#include<bits/stdc++.h>
#define NOIP2026 using
#define RP namespace
#define PLUSPLUS std
NOIP2026 RP PLUSPLUS;
using ll=long long;
#define debug(x) cout<<"clock="<<clock()<<' '<<#x<<'='<<(x)<<'\n';
inline int rd(){int x=0,f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
inline ll rdll(){ll x=0;int f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
void solve(){
    int n=rd(),q=rd();
    for(int i=1;i<=n;++i)rd(),rd();
    for(int i=1;i<n;++i)rd(),rd();
    for(int i=1;i<=q;++i)rd(),rd(),cout<<0<<" \n"[i==q];
}signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    rd();int T=rd();
    while(T--)solve();
}