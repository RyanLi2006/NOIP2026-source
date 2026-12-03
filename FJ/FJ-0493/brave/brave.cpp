#include<bits/stdc++.h>
using namespace std;
long long s[500005];
long long x[500005];
long long a[500005];
long long v[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	if(c>14&&c<18){
		while(t--){
			int n,m;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
				s[i]=s[i-1]+a[i];
				v[i]=max(v[i-1],a[i]-s[i-1]);
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&x[i]);
			}
			while(m--){
				long long w,y,ti;
				scanf("%lld%lld%lld",&w,&y,&ti);
				int p=upper_bound(x+1,x+n+1,y+ti)-x;
				int q=upper_bound(v+1,v+n+1,w)-v;
				printf("%lld ",s[min(p,q)-1]+w);
			}
			printf("\n");
		}
		return 0;
	}
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(m--){
			long long w,y,ti;
			scanf("%lld%lld%lld",&w,&y,&ti);
			int r=upper_bound(x+1,x+n+1,y)-x;
			if(r==n+1){
				printf("%lld ",w);
				continue;
			}
			int l=r-1;
			bool fal=0,no=0;
			for(bool o=1;;o=!o){
				if(o){
					while(r<=n){
						ti-=x[r]-y;
						if(ti<0){
							break;
						}
						y=x[r];
						if(a[r]<=w){
							fal=0;
							w+=a[r++];
						}
						else{
							if(fal){
								no=1;
							}
							else{
								fal=1;
							}
							break;
						}
					}
					if(!fal){
						no=1;
					}
				}
				else{
					if(!l){
						break;
					}
					while(l){
						ti-=y-x[l];
						if(ti<0){
							break;
						}
						y=x[l];
						if(a[l]<=w){
							fal=0;
							w+=a[l--];
						}
						else{
							if(fal){
								no=1;
							}
							else{
								fal=1;
							}
							break;
						}
					}
					if(!fal){
						no=1;
					}
				}
				if(no||ti<=0){
					break;
				}
			}
			printf("%lld ",w);
		}
		printf("\n");
	}
}
