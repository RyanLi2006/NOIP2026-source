#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500010],x[500010],b,y,r,le,re,f,tt;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",a+i);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",x+i);
		}
		x[n+1]=a[0]=a[n+1]=9000000000000000000ll;
		x[0]=-9000000000000000000ll;
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			re=lower_bound(x+1,x+n+1,y)-x;
			le=re-1;
//			cout<<le<<"><"<<re<<"\n";
			f=1;
			tt=b-1;
			while(f&&b-tt&&r>0){
				tt=b;
				f=0;
				while(re<=n&&r>=x[re]-y){
					r-=x[re]-y;
					y=x[re];
					if(a[re]>b){
						f=1;
						break;
					}
					b+=a[re];
					re++;
				}
				if(re>n||!f){
					break;
				}
				f=0;
				while(le>0&&r>=y-x[le]){
					r-=y-x[le];
					y=x[le];
					if(a[le]>b){
						f=1;
						break;
					}
					b+=a[le];
					le--;
				}
				if(le<1){
					break;
				}
			}
			if(!q){
				printf("%lld",b);
				continue;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
