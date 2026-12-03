#include <bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,T,n,q,x[N];
long long a[N],dp[N],sum[N];
void solve_C(){
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=n;i++){
			dp[i]=max(dp[i-1],a[i]-sum[i-1]);
			sum[i]=sum[i-1]+a[i];
		}
		while(q--){
			int y;//0:×ó  1:ÓÒ 
			long long b,tim;
			scanf("%lld%d%lld",&b,&y,&tim);
			int L=1,R=n;
			while(L<R){
				int mid=(L+R+1)/2;
				if(dp[mid]<=b&&x[mid]-y<=tim){
					L=mid;
				}else{
					R=mid-1;
				}
			}
			if(dp[L]<=b&&x[L]-y<=tim){
				printf("%lld",sum[L]+b);
			}else{
				printf("%lld",b);
			}
			if(q){
				printf(" ");
			}
		}
		printf("\n");
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	if(c>=15&&c<=17){
		solve_C();
		return 0;
	}
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		while(q--){
			int y,op=1;//0:×ó  1:ÓÒ 
			long long b,tim;
			scanf("%lld%d%lld",&b,&y,&tim);
			int r=upper_bound(x+1,x+1+n,y)-x;
			int l=r-1;
			while(tim>0ll&&(l>=1&&op==0||r<=n&&op==1)){
				if(a[l]>b&&a[r]>b){
					break;
				}
				if(op==1){
					while(r<=n){
						tim-=x[r]-y;
						y=x[r];
						if(tim<0ll||a[r]>b){
							break;
						}
						b+=a[r];
						r++;
					}
					if(r>n){
						break;
					}
				}else{
					while(l>=1){
						tim-=y-x[l];
						y=x[l];
						if(tim<0ll||a[l]>b){
							break;
						}
						b+=a[l];
						l--;
					}
					if(l<1){
						break;
					}
				}
				op^=1;
			}
			
			printf("%lld",b);
			if(q){
				printf(" ");
			}
		}
		printf("\n");
	}
	return 0;
}
