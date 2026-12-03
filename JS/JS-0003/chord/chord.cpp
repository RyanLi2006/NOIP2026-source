#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define mxn 200003
#define md 1000000007
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define rept(i,a,b) for(int i=(a);i<(b);++i)
#define drep(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
inline int read(){
    int x=0;bool fl=0;char c=getchar();
    while(!isdigit(c)){if(c=='-')fl=1;c=getchar();}
    while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return fl?-x:x;
}
int T,a,b,d,t,p[mxn];
ll ans;
void solve(){
    a=read(),b=read(),d=abs(a-b);
    t=0;
    for(ll i=1;i*i<=d;++i)if(d%i==0){
        p[++t]=i;
        if(d/i!=i)p[++t]=d/i;
    }
    ans=(ll)a/__gcd(a,b)*b;
    rep(i,1,t){
        int x=p[i],c=(x-a%x)%x;
        ans=min(ans,(ll)(a+c)/x*(b+c));
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read(),T=read();
    while(T--)solve();
    return 0;
}