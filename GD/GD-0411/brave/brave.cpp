#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a[500005],x[500005];
ll dp[200005],f[200005],d[200005];
int c,t,n,q;

int fnd(ll g){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r)>>1;
		if(x[mid]<g)l=mid+1;
		else r=mid;
	}
	return r;
}

void wrk(){
	if(c>-105){
		while(q--){
			ll l,r,st;
			ll tim,atk;
			int dir=1;
			bool lst=0;
			scanf("%lld%lld%lld",&atk,&st,&tim);
			r=fnd(st);
			l=r-1;
			tim-=x[r]-st;
			if(tim<0){
				printf("%lld ",atk);
				continue;
			}
			while(1){
				if((r>n && dir==1) || (l<=0 && dir==-1)){
					printf("%lld ",atk);
					break;
				}
				if((dir==1 && atk<a[r]) || (dir==-1 && atk<a[l])){
					if(lst){
						printf("%lld ",atk);
						break;
					}
					lst=1;
					dir=-1*dir;
					tim-=x[r]-x[l];
					if(tim<0){
						printf("%lld ",atk);
						break;
					}
				}
				else{
					lst=0;
					if(dir==1){
						r++;
						tim-=x[r]-x[r-1];
						atk+=a[r-1];
						if(tim<0){
							printf("%lld ",atk);
							break;
						}
					}
					else{
						l--;
						tim-=x[l+1]-x[l];
						atk+=a[l+1];
						if(tim<0){
							printf("%lld ",atk);
							break;
						}
					}
				}
			}
			//printf("(%d %d %lld)",l,r,tim);
		}
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		wrk();
		printf("\n");
	}
}
