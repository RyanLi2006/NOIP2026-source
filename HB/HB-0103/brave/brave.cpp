#include<bits/stdc++.h>
using namespace std;
#define il inline
typedef long long ll;
il ll read(){
    ll x=0,f=1;char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
const int N=5e5+5;
ll x[N],a[N];
il void solve(){
    int n=read(),q=read();
    for(int i=1;i<=n;++i) a[i]=read();
    for(int i=1;i<=n;++i) x[i]=read();
    for(int i=1;i<=q;++i){
        ll b=read(),y=read(),t=read();
        ll r=lower_bound(x+1,x+n+1,y)-x;
        ll l=r-1;
        t-=(x[r]-y);
        ll f=1;
        while(t>=0){
            if(f==1){
                if(b>=a[r]){
                    b+=a[r],++r;
                    if(r>n) break;
                    t-=x[r]-x[r-1];
                }
                else t-=(x[r]-x[l]),f=-1;
            }
            if(f==-1){
                if(b>=a[l]){
                    b+=a[l],--l;
                    if(l<1) break;
                    t-=x[l+1]-x[l];
                }
                else t-=(x[r]-x[l]),f=1;
            }
            if(min(a[l],a[r])>b) break;
        }
        printf("%lld ",b);
    }
    puts("");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),T=read();
    while(T--) solve();
    return 0;
}
