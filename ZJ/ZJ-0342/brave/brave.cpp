#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
ll c,t,n,q,a[N],x[N],b,y,R,dict=0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&R);
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			ll l=1,r=n,mid;
			while(l<r){
				mid=(l+r)/2;
				if(x[mid]<y)l=mid+1;
				else r=mid;
			}
			l-=1,dict=0;
			while(1){
				if(dict==0){
					while(r<=n&&b>=a[r]&&R-(x[r]-y)>=0){
						b+=a[r];
						r+=1;
						R-=x[r]-y;
						y=x[r];
					}
					if(r>n)break;
					else if(R-(x[r]-y)<0)break;
					else{
						R-=x[r]-y;
						y=x[r];
						dict=1;
					}
				}
				else{
					while(l>=1&&b>=a[l]&&R-(y-x[l])>=0){
						b+=a[l];
						l-=1;
						R-=y-x[l];
						y=x[l];
					}
					if(l<1)break;
					else if(R-(y-x[l])<0)break;
					else{
						R-=y-x[l];
						y=x[l];
						dict=0;
					}
				}
				if(a[l]>b&&a[r]>b)break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}