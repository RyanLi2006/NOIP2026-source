#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c,T,m;ll n,q;
ll a[500005],x[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
	while(T--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}for(ll i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(q--){
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			ll dow,up,v=1;
			ll yi=1;
			while(x[yi]<y){
				yi++;
				if(yi>=n+1){
					break;
				}
			}dow=yi-1;
			up=yi;
			ll fai=0;
			while(r){
				if(fai>=2){
					break;
				}
				if(v){
					if(up==n+1){
						break;
					}
					while(up<n+1){
						if(r-x[up]+y>=0){
							r-=x[up]-y;
							y=x[up];
							if(b>=a[up]){
								b+=a[up];
								fai=0;
								up++;
							}else{
								v=0;
								fai++;
								break;
							}
						}else{
							r=0;
							break;
						}
					}if(up>=n+1&&v==1){
						break;
					}
				}else{
					if(dow==0){
						break;
					}while(dow>=1){
						if(r+x[dow]-y>=0){
							r-=y-x[dow];
							y=x[dow];
							if(b>=a[dow]){
								b+=a[dow];
								fai=0;
								dow--;
							}else{
								v=1;
								fai++;
								break;
							}
						}else{
							r=0;
							break;
						}
					}if(dow<=0&&v==0){
						break;
					}
				}
			}printf("%lld ",b);
			
			
		}printf("\n");
	}
    return 0;
}
