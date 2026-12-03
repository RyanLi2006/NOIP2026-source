#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[1000005],x[10000005];
int b,y;
long long r;
int d;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		while(q--){
			scanf("%d%d%lld",&b,&y,&r);
			d=1;
			if(y>x[n]){
				printf("%d ",b);
				continue;
			}
			int i=upper_bound(x+1,x+n+1,y)-x;
			r-=(x[i]-y);
			while(abs(x[i]-x[i+d])<=r&&i+d<=n&&i+d>=1){
				if(b>=a[i]){
					b+=a[i];
				}
				else{
					if(d==1){
						d=-1;
					}
					else if(d==-1)
						d=1;
				}
				r-=abs(x[i]-x[i+d]);
				i=i+d;
			}
			printf("%d ",b);
		}
		printf("\n");
	}
}
