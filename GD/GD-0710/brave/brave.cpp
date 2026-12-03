//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//const int N=5e5+10;
//int a[N],b[N],cc[N];
//signed main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
//	int c,t;
//	scanf("%lld%lld",&c,&t);
//	while(t--){
//		int n,q;
//		scanf("%lld%lld",&n,&q);
//		for(int i=1;i<=n;i++){
//			scanf("%lld",&a[i]);
//		}
//		for(int i=1;i<=n;i++){
//			scanf("%lld",&b[i]);
//		}
//		for(int i=1;i<=n;i++){
//			cc[i]=a[i];
//		}
//		while(q--){
//			for(int i=1;i<=n;i++){
//				a[i]=cc[i];
//			}
//			int bb,yy,rr,h=1;
//			scanf("%lld%lld%lld",&bb,&yy,&rr);
//			while(rr>0){
//				yy+=h;
//				int yyy=lower_bound(b+1,b+n+1,yy)-b;
//				if(yy==b[yyy]&&a[yyy]!=0){
//					if(bb>=a[yyy]){
//						bb+=a[yyy];
//						a[yyy]=0;
//					}
//					else{
//						h=-h;
//					}
//				}
//				rr--;
//			}
//			printf("%lld ",bb);
//		}
//		printf("\n");
//	}
//}
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int a[N],b[N],cc[N],d[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		int n,q;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&b[i]);
		}
		for(int i=1;i<=n;i++){
			cc[i]=a[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				a[i]=cc[i];
				d[i]=0;
			}
			int bb,yy,rr,h=1;
			scanf("%lld%lld%lld",&bb,&yy,&rr);
			while(rr>0){
				int yyyy;
				if(h==1){
					yyyy=upper_bound(b+1,b+n+1,yy)-b;
					if(abs(b[yyyy]-yy)>rr||yyyy>n){
						break;
					}
					else{
						rr-=abs(b[yyyy]-yy);
					}
					yy=b[yyyy];
				}
				else{
					yyyy=lower_bound(b+1,b+n+1,yy)-b;
					yyyy--;
					if(yyyy<=0){
						break;
					}
					else if(abs(yy-b[yyyy])>rr){
						break;
					}
					else{
						rr-=abs(yy-b[yyyy]);
					}
					yy=b[yyyy];
				}
				if(a[yyyy]!=0){
					if(bb>=a[yyyy]){
						bb+=a[yyyy];
						a[yyyy]=0;
					}
					else{
						h=-h;
						if(bb==d[yyyy]){
							break;
						}
						d[yyyy]=bb;
					}
				}
			}
			printf("%lld ",bb);
		}
		printf("\n");
	}
}
