#include<bits/stdc++.h>
#define ll long long
const int N=1e6+5;
using namespace std;
ll c,T,n,q,x[N],sum[N],a[N],mx[N];
ll b,y,t,l,r,ans;
int main(){//亲爱的 ccf 让文化生的最后一次 noip 不留遗憾吧 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1; i<=n; i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1; i<=n; i++)
			scanf("%lld",&x[i]);
		for(int i=1; i<=n; i++) 
			mx[i]=max(mx[i-1],a[i]-sum[i-1]);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&t);
			if(y<x[1]){
				ll ted=upper_bound(x+1,x+n+1,y+t)-x-1,aed=upper_bound(mx+1,mx+n+1,b)-mx-1;
				ans=min(sum[ted],sum[aed]);
				printf("%lld ",ans+b);
				continue;
			}
			ll bg=lower_bound(x+1,x+n+1,y)-x-1;
			l=bg,r=bg+1;
			ll tcn=0,cb=b,op=1,bp=y,dt=0,predt=-1e10;
			while(1){
				if(op){
					if(r>n){
						ans=cb;
						break;
					}
					if(cb>=a[r]) cb+=a[r],tcn+=x[r]-bp,bp=x[r],dt=a[r],r++;
					else tcn+=x[r]*2-bp-x[l],op^=1,dt=0,bp=x[l];
				}else{
					if(l<=0) {
						ans=cb;
						break;
					}
					if(cb>=a[l]) cb+=a[l],tcn+=bp-x[l],bp=x[l],dt=a[l],l--;
					else tcn+=x[r]+bp-x[l]*2,op^=1,dt=0,bp=x[r];
				}
				if(!(dt|predt)){
					ans=cb;
					break;
				}
				predt=dt;
				if(tcn>t){
					ans=cb-dt;
					break;
				}
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}

