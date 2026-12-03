#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q,b,y,tot;
ll l,r,f;
ll a[500100],x[500100];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(ll i=1;i<=n;i++) scanf("%lld",&x[i]);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&tot);
			l=0,r=0,f=1;
			
			if(y>x[n]){
				if(q!=0) printf("%lld ",b);
				else printf("%lld",b);
				continue;
			}
			
			ll xx=1,yy=n;
			while(xx<=yy){
				ll mid=(xx+yy)/2;
				if(x[mid]>y) yy=mid-1;
				else xx=mid+1;
			}
			r=xx,l=xx-1;
			
			while(tot){
				if(a[l]>b && a[r]>b || f==-1 && l==0 || f==1 && r>n) break;
				if(f==1){
					tot-=x[r]-y;
					y=x[r];
					if(tot<0) break;
					if(b>=a[r]){
						b+=a[r];
						r++;
					}
					else f=-1;
				}
				else if(f==-1){
					tot-=y-x[l];
					y=x[l];
					if(tot<0) break;
					if(b>=a[l]){
						b+=a[l];
						l--;
					}
					else f=1;
				}
			}
			if(q!=0) printf("%lld ",b);
			else printf("%lld",b);
		}
		printf("\n");
	}
	return 0;
}
