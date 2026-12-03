#include <bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=1000005,mod=998244353;
namespace Fastio{
    inline int read(){
        int d=0,f=0;char ch=getchar();
        while (!isdigit(ch)) f|=(ch=='-'),ch=getchar();
        while (isdigit(ch)) d=d*10+ch-'0',ch=getchar();
        return f?-d:d;
    }
};using namespace Fastio;

inline ll lcm(ll a,ll b){
    return (ll)a*b/__gcd(a,b);
}

inline void solve(){
    // ll a=900000001 ,b=999999991;
    ll a=read(),b=read();
    if (a<b) swap(a,b);
    if (a==b){
        printf("%lld\n",a);
        return ;
    }
    ll ans=(ll)lcm(a,b);
    ll d=a-b,A=(b+d-1)/d*d;
    // cerr<<"A:"<<A<<'\n';
    for (ll i=A,j=0;i<=1e9&&j<=10000;i+=d,j++) 
        ans=min(ans,lcm(i,i+d));
    // cerr<<d<<'\n';
    for (ll i=1,up=max(sqrt(a+1)*2,10000.0);i<=up;i++){
        ll res=lcm(a+i,b+i);
        ans=min(ans,res);
    }
    printf("%lld\n",ans);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),T=read();
    // auto st=clock();
    while (T--) solve();
    // cerr<<"cost:"<<1000*(clock()-st)/CLOCKS_PER_SEC<<"ms\n";
    return 0;
}