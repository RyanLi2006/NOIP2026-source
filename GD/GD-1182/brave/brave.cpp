#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18,N=500010;
ll c,t,a[N],x[N],n,q,h[N],gg[N],ss[N];
ll upb(ll g){
	ll l=1,r=n+1;
	while(l<r){
		ll mid=(l+r)/2;
		if(x[mid]>g)r=mid;
		else l=mid+1;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		if(c>=15&&c<=17){
			for(ll i=1,s=0;i<=n;i++){
				gg[i]=a[i]-s;
				s+=a[i];
				ss[i]=s;
			}
			for(int i=1;i<=n;i++){
				gg[i]=max(gg[i],gg[i-1]);
			}
			for(int i=1;i<=q;i++){
				ll tk,t,u;
				scanf("%lld%lld%lld",&tk,&u,&t);
				t-=x[1]-u;
				ll l=0,r=n;
				while(l<r){
					ll mid=(l+r+1)/2;
					if(tk>=gg[mid])l=mid;
					else r=mid-1;
				}
				ll l1=0,r1=n;
				while(l1<r1){
					ll mid=(l1+r1+1)/2;
					if(t>=x[mid]-x[1])l1=mid;
					else r1=mid-1;
				}
				printf("%lld ",tk+ss[min(l,l1)]);
			}
		}
		else{
			for(int i=1;i<=q;i++){
				ll l,r,tk,t,u;
				scanf("%lld%lld%lld",&tk,&u,&t);
				for(int i=1;i<=n;i++)h[i]=0;
				r=upb(u);
				t-=x[r]-u;
				l=r-1;
				u=1;
				while(t>=0){
					ll ui=(u?r:l);
					if(ui<1||ui>n)break;
					h[ui]++;
					if(h[ui]>=3)break;
					if(tk>=a[ui]){
						tk+=a[ui];
						if(u==1){
							r++;
							t-=x[r]-x[r-1];
						}
						else{
							l--;
							t-=x[l+1]-x[l];
						}
					}
					else{
						u=1-u;
						t-=x[r]-x[l];
					}
				}
				printf("%lld ",tk);
			}
		}
		printf("\n");
	}
}
