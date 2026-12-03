#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5,inf=2e9;
int c,t;
int n,q;
long long b,rr;
int y;
struct mo{
	int a,x;
}a[N],m[N];
long long sum[N],need[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i].a);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i].x);
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i].a;
			need[i]=max(sum[i]-2*sum[i-1],need[i-1]);
		}
		a[0].x=-inf;
		a[n+1].x=inf;
		while(q--){
			scanf("%lld%d%lld",&b,&y,&rr);
			if(y<a[1].x){
				int ll=0,rrr=n;
				while(ll<rrr){
					int mid=(ll+rrr+1)>>1;
					if(rr>=a[mid].x-y) ll=mid;
					else rrr=mid-1;
				}
				int l=0,r=rrr;
				while(l<r){
					int mid=(l+r+1)>>1;
					if(b>=need[mid]) l=mid;
					else r=mid-1;
				}
				if(q==0) printf("%lld",b+sum[r]);
				else printf("%lld ",b+sum[r]);
			}else{
				int l=0,r=n+1;
				while(l<r){
					int mid=(l+r)>>1;
					if(a[mid].x<y) l=mid+1;
					else r=mid;
				}
				if(r==n+1){
					if(q==0) printf("%lld",b);
					else printf("%lld ",b);
					continue;
				}
				bool flag=1;
				l--;
				while((l>=1&&r<=n)||(l==0&&flag)||(r==n+1&&!flag)){
					if(flag){
						if(r>n) break;
						if(a[r].a<=b){
							rr-=a[r].x-y;
							if(rr>=0){
								b+=a[r].a;
								y=a[r].x;
							}
							else break;
							r++;
						}else{
							flag=0;
							rr-=a[r].x-y;
							y=a[r].x;
							if(rr<0) break;
						}
					}else{
						if(l<1) break;
						if(a[l].a<=b){
							rr-=y-a[l].x;
							if(rr>=0){
								b+=a[l].a;
								y=a[l].x;
							}
							else break;
							l--;
						}else{
							flag=1;
							rr-=y-a[l].x;
							y=a[l].x;
							if(rr<0) break;
						}
					}
					if(a[l].a>b&&a[r].a>b) break;
				}
				if(q==0) printf("%lld",b);
				else printf("%lld ",b);
			}
		}
		printf("\n");
	}
	return 0;
} 
