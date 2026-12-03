#include<iostream>
#include<cmath>
using namespace std;
long long a[500010];
long long x[500010];
int n,q;
long long erfen(long long y){
	long long l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(y>x[mid]){
			ans=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(q--){
			long long b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			long long cu=r,z=y,w;
			long long s=erfen(y)+1;
			w=s;
			int f=0,f2=0;
			while(cu>=abs(x[w]-z)&&w<=n&&w>=1){
				cu-=abs(x[w]-z);
				if(b>=a[w]){
					f2=0;
					b+=a[w];
					z=x[w];
					if(!f){
						w++;
					}
					else{
						w--;
					}
				}
				else{
					if(f2==1){
						break;
					}
					z=x[w];
					f2=1;
					f=f^1;
					w=s-1;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
