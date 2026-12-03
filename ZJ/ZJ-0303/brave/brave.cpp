#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define PII pair<int,int>
#define pw(x) ((x)*(x))
using namespace std;
const int M=500500;
int c,t;
ll b,r,y;
ll n,q;
ll a[M];
ll x[M];
void sol(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
	for(int i=1;i<=q;i++){
		scanf("%lld%lld%lld",&b,&y,&r);
		if(y>x[n]){
			printf("%lld ",b);
			continue;
		}
		int ff=1;
		ll ri=lower_bound(x+1,x+1+n,y)-x-1;
		ll li=ri+1;
		while((b>=a[ri+1]||ff==1)&&r>=x[ri+1]-y&&ri+1<=n){
			if(b<a[ri+1]) ff=0;
			else{
				r-=x[ri+1]-y;
				y=x[ri+1];
				b+=a[ri+1];
				ri++;
			}
			if(b<a[ri+1]&&ri+1<=n&&r>=x[ri+1]-y){
				r-=2*(x[ri+1]-y);
				while(b>=a[li-1]&&r>=y-x[li-1]&&li-1>=1){
					r-=(y-x[li-1]);
					y=x[li-1];
					b+=a[li-1];
					li--;
				}
				if(r<y-x[li-1]||li-1<1) break;
				else r-=2*(y-x[li-1]);
			}
		}
//		if(b<a[ri+1]&&ri+1<=n&&r>=x[ri+1]-y){
//			r-=2*(x[ri+1]-y);
//			while(b>=a[li-1]&&r>=y-x[li-1]&&li-1>=1){
//				r-=y-x[li-1];
//				y=x[li-1];
//				b+=a[li-1];
//				li--;
//				if(b<a[li-1]&&r>=y-x[li-1]&&li-1>=1){
//					r-=2*(y-x[li-1]);
//					while(b>=a[ri+1]&&r>=x[ri+1]-y&&ri+1<=n){
//						r-=x[ri+1]-y;
//						y=x[ri+1];
//						if(r>=0) b+=a[ri+1];
//						ri++;
//					}
//					if(r<x[ri+1]-y||ri+1>n) break;
//					else r-=2*(x[ri+1]-y);
//				}
//			}
//		}
		printf("%lld ",b);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) sol();
	return 0;
}
