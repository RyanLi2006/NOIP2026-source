#include<bits/stdc++.h>
using namespace std;
#define N 200010
#define ll long long
#define _for(i,u,v) for(int i=(u);i<=(v);++i) 
#define for_(i,u,v) for(int i=(v);i>=(u);--i)
#define me(u,v) memset(u,v,sizeof(u))
int a[N],b[N];
int x[N],y[N];
void solve_A(){
	int n,q; scanf("%d%d",&n,&q);
    _for(i,1,n){
        scanf("%d%d",&a[i],&b[i]);
    } _for(i,1,n){
        b[i]=min(b[i],a[i-1]+a[i]+a[i+1]);
        if(b[i]>a[i-1]+a[i]) x[i+1]=b[i]-a[i-1]-a[i];
        if(b[i]>a[i+1]+a[i]) y[i-1]=b[i]-a[i+1]-a[i];
    }
}
signed main(){
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
	int T,c; scanf("%d%d",&c,&T);
	if(c>=15&&c<=16)
        while(T--) solve_A();

	return 0;
}
