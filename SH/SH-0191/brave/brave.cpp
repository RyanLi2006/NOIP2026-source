#include<bits/stdc++.h>
using namespace std;
#define N 500010
#define ll long long
#define _for(i,u,v) for(int i=(u);i<=(v);++i) 
#define for_(i,u,v) for(int i=(v);i>=(u);--i)
#define me(u,v) memset(u,v,sizeof(u))
int a[N],x[N],bi[N];
ll all[N];
void solve_c(){
	int n,q; scanf("%d%d",&n,&q);
    _for(i,1,n) scanf("%d",&a[i]);
    _for(i,1,n) scanf("%d",&x[i]);
    x[n+1]=1e9+1;
    _for(i,1,n){
        all[i]=all[i-1]+a[i];
        bi[i]=max(bi[i-1]*1ll,a[i]-all[i-1]);
    } bi[n+1]=1e9+1;
    while(q--){
        int b,y; ll r; int pl;
        scanf("%d%d%lld",&b,&y,&r);
        if(y+r>=x[n+1]) pl=n;
        else pl=upper_bound(x+1,x+n+2,y+r)-x-1;
        int ano=upper_bound(bi+1,bi+n+2,b)-bi-1;
        printf("%lld ",all[min(pl,ano)]+b);
    } printf("\n");
}
void solve_bao(){
	int n,q; scanf("%d%d",&n,&q);
    _for(i,1,n) scanf("%d",&a[i]);
    _for(i,1,n) scanf("%d",&x[i]);
    x[n+1]=1e9+1;
    while(q--){
        int b,y; ll r; int pl;
        scanf("%d%d%lld",&b,&y,&r);
        pl=lower_bound(x+1,x+n+2,y)-x;
        int al=pl-1,ar=pl; bool tur=1; ll ans=b;
        while(r>0){
            if(ans<min(a[ar],a[al])) break;
            if(tur){
                if(ar>n||r<x[ar]-y) break;
                r-=x[ar]-y; y=x[ar];
                if(ans>=a[ar]){
                    ans+=a[ar]; ar++;
                }else tur^=1;
            }else{
                if(al<1||r<y-x[al]) break;
                r-=y-x[al]; y=x[al];
                if(ans>=a[al]){
                    ans+=a[al]; al--;
                }else tur^=1;
            } 
        } printf("%lld ",ans);
    } printf("\n");
}
void solve_b(){
	int n,q; scanf("%d%d",&n,&q);
    _for(i,1,n) scanf("%d",&a[i]);
    _for(i,1,n) scanf("%d",&x[i]);
    _for(i,1,n) all[i]=all[i-1]+a[i];
    x[n+1]=1e9+1;
    while(q--){
        int b,y; ll r; int pl;
        scanf("%d%d%lld",&b,&y,&r);
        pl=lower_bound(x+1,x+n+2,y)-x;
        int al=pl-1,ar=pl; bool tur=1; ll ans=b;
        while(r>0&&ans<30){
            if(ans<min(a[ar],a[al])) break;
            if(tur){
                if(ar>n||r<x[ar]-y) break;
                r-=x[ar]-y; y=x[ar];
                if(ans>=a[ar]){
                    ans+=a[ar]; ar++;
                }else tur^=1;
            }else{
                if(al<1||r<y-x[al]) break;
                r-=y-x[al]; y=x[al];
                if(ans>=a[al]){
                    ans+=a[al]; al--;
                }else tur^=1;
            } 
        } if(ans>=30){
            if(tur){
                if(y+r>=x[n+1]) pl=n;
                else pl=upper_bound(x+1,x+n+2,y+r)-x-1;
                ans+=all[pl]-all[ar-1];
            }else{
                if(y-r<=x[1]) pl=0;
                else pl=lower_bound(x+1,x+n+2,y-r)-x-1;
                ans+=all[al]-all[pl];
            }
        } printf("%lld ",ans);
    } printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T,c; scanf("%d%d",&c,&T);
    if(c>=15&&c<=17) 
        while(T--) solve_c();
    else if(c>=10&&c<=12)
        while(T--) solve_b();
    else if(c<=9)
        while(T--) solve_bao(); //c<=9
	//while(T--) solve();

	return 0;
}
