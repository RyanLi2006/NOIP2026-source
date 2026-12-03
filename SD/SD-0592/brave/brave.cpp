#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[500010],x[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		while(q--){
			long long b,y;
			long long r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int first=0;
			for(int i=1;i<=n;i++){
				if(x[i]>=y){
					first=i;
					break;
				}
			}
			if(!first){
				printf("%lld ",b);
				continue;	
			}
			if(r<x[first]){
				printf("%lld ",b);
				continue;
			}
			if(r==x[first]){
				if(b>=a[first]) printf("%lld ",b+a[first]);
				else printf("%lld ",b);
				continue;
			}
			int f=0;
			for(int i=first;i<=n;i++){
				if(r<x[i]-y) break;
				if(b<a[i]){
					f=1;
					r-=x[i]-y;
					y=x[i];
					break;
				}
				r-=x[i]-y;
				y+=x[i]-y;
				b+=a[i];
			}
			if(f){
				for(int i=first-1;i>=1;i--){
					if(r<y-x[i]) break;
					if(b<a[i]) break;
					r-=y-x[i];
					y+=x[i]-y;
					b+=a[i];
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}

