#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){char c=getchar();int ans=0,f=1;while(c<48||c>57) (c==45?f=-1:1),c=getchar();while(c>=48&&c<=57) ans=(ans<<1)+(ans<<3)+(c^48),c=getchar();return ans*f;}
int a,b;
inline int get(int x){
    // cout <<x<<endl;
    int ax=(a+x-1)/x*x,bx=(b+x-1)/x*x;
    return ax/__gcd(ax,bx)*bx;
}
inline void solve(){
    a=read(),b=read();
    int x=abs(b-a);
    int ans=a/__gcd(a,b)*b;
    for (int i=1;i*i<=x;i++) if (x%i==0) ans=min({ans,get(i),get(x/i)});
    printf("%lld\n",ans); 
}
main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read();int T=read();
    while(T--) solve();
    return 0;
}