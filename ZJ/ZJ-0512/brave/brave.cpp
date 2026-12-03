#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
ll c,T;
ll n,q,b,y,r,le,ri,ans,f,ck;
ll a[N],x[N],sum[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&r);
			le=0;
			ri=n+1;
			ans=b;
			f=0;
			ck=0;
			for(int j=1;j<=n;j++){
				if(x[j]<y) le=j;
			}
			for(int j=n;j>=1;j--){
				if(x[j]>y) ri=j;
			}
			if(ri!=n+1){
				while(ans>=a[ri]&&r-(x[ri]-y)>=0){
					ans+=a[ri];
					r=r-(x[ri]-y);
					y=x[ri];
					ri++;
					if(ri==n+1){
						printf("%lld ",ans);
						f=1;
						break;
					}
				}
				if(ans<a[ri]){
					ck=1;
					r=r-(x[ri]-y);
					y=x[ri];
				}
			}
			
			if(f==1){
				continue;
			}
			if(le!=0&&ri!=n+1&&ck==1){
				while(ans>=a[le]&&r-(y-x[le])>=0){
					y=x[le];
					ans+=a[le];
					r=r-(y-x[le]);
					le--;
					if(le==0){
						printf("%lld ",ans);
						f=1;
						break;
					}
				}
			}
			
			if(f==1){
				continue;
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
