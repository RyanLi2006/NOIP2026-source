#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5e5+5;
ll c,T;
ll n,q,a[N],p[N],sum[N],tr[N<<2];

void build(ll id,ll s,ll t){
	if (s==t){
		tr[id]=a[s]-sum[s-1];
		return ;
	}
	ll mid=s+t>>1;
	build(id<<1,s,mid);
	build(id<<1|1,mid+1,t);
	tr[id]=max(tr[id<<1],tr[id<<1|1]);
}

ll query(ll id,ll s,ll t,ll b){
	if (s==t) return s;
	ll mid=s+t>>1;
	if (tr[id<<1]>b) return query(id<<1,s,mid,b);
	else if (tr[id<<1|1]>b) return query(id<<1|1,mid+1,t,b); 
	else return n+1;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	if (c<=9){
		while (T--){
			scanf("%lld%lld",&n,&q);
			for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
			for (int i=1;i<=n;i++) scanf("%lld",&p[i]);
			p[0]=-1e17,p[n+1]=1e17;
			while (q--){
				ll b,y,t,l,r,flag=1,fc=0,ans=0;
				scanf("%lld%lld%lld",&b,&y,&t);
				ans=b;
				r=lower_bound(p+1,p+1+n,y)-p,l=r-1;
//				printf("r: %lld\n",r);
				while (fc<2){
					if (flag==1) {
						if (p[r]-y>t) break;
						if (a[r]>b) {
							flag=-1;
							fc++;t-=p[r]-y,y=p[r];
							continue;
						}
						fc=0,ans+=a[r],t-=p[r]-y,y=p[r],b+=a[r];
						r++;
					}
					else {
						if (y-p[l]>t) break;
						if (a[l]>b) {
							flag=1;
							fc++,t-=y-p[l],y=p[l];
							continue;
						}
						fc=0,ans+=a[l],t-=y-p[l],y=p[l],b+=a[l];
						l--;
					}
				}
				if (q) printf("%lld ",ans);
				else printf("%lld",ans);
			}
			putchar('\n');
		}
	}
	else if (c>=10){
		while (T--){
			scanf("%lld%lld",&n,&q);
			for (int i=1;i<=n;i++) {
				scanf("%lld",&a[i]);
				sum[i]=sum[i-1]+a[i];
			}
			build(1,1,n);
			for (int i=1;i<=n;i++) scanf("%lld",&p[i]);
			p[n+1]=1e17;
			while (q--){
				ll b,y,t,md,ad,ans;
				scanf("%lld%lld%lld",&b,&y,&t);
				md=query(1,1,n,b)-1;
				ad=lower_bound(p+1,p+1+md,y+t)-p;
				if (ad==md+1) ad=md;
//				printf("%lld %lld\n",md,ad);
				if (p[ad]<=y+t) ans=b+sum[ad];
				else if (p[ad]>y+t) ans=b+sum[ad-1];
				if (q) printf("%lld ",ans);
				else printf("%lld",ans);
			}
			putchar('\n');
		}
	}
	return 0;
}
