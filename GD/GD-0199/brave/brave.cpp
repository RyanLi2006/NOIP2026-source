#include<cstdio>
#include<algorithm>
using namespace std;
int c,T,n,q;
long long a[500005],x[500005],b,y,r,pre_B[500005],max_B,st_C[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			max_B=max(max_B,a[i]);
			pre_B[i]=pre_B[i-1]+a[i];
			st_C[i]=max(st_C[i-1],a[i]-pre_B[i-1]);
		}
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++){
			scanf("%lld %lld %lld",&b,&y,&r);
			if(y<x[1]){
				if(b<a[1])printf("%lld ",b);
				else{
					int t=upper_bound(x+1,x+n+1,y+r)-x-1;
					int id=upper_bound(st_C+1,st_C+t+1,b)-st_C-1;
					printf("%lld ",b+pre_B[id]);
				}
			}
			else{
				int R=upper_bound(x+1,x+n+1,y)-x,L=R-1,o=1;
		    	while(r){
					if(a[L]>b && a[R]>b)break;
					if(b>=max_B){
						if(o==1){
							int id=upper_bound(x+1,x+n+1,y+r)-x-1;
							b+=pre_B[id]-pre_B[R-1]; 
						}
						else{
							int id=lower_bound(x+1,x+n+1,y-r)-x;
							b+=pre_B[L]-pre_B[id-1];
						}
						break;
					}
					if(o==1){
						if(R>n)break;
						if(x[R]-y>r)break;
						r-=x[R]-y;
						y=x[R];
						if(b>=a[R]){
							b+=a[R];
							R++;
						}
						else o=0;
					}
					else{
						if(L<1)break;
						if(y-x[L]>r)break;
						r-=y-x[L];
						y=x[L];
						if(b>=a[L]){
							b+=a[L];
							L--;
						}
						else o=1;
					}
				}
			    printf("%lld ",b);
			}
		}
		printf("\n");
	}
	return 0;
}
