#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,T,n,Q;
int a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&Q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(Q--){
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int now=y,ans=b,lmin=y,rmax=y;
			bool flag=1;
			while(r){
				if(flag&&now>=x[n]||!flag&&now<=x[1]) break;
				int posl=upper_bound(x+1,x+1+n,lmin-1)-x-1;
				int posr=lower_bound(x+1,x+1+n,rmax+1)-x;
				if(posl<=posr&&lmin>=1&&rmax<=x[n]){
					bool flagg=1;
					for(int i=posl;i<=posr;i++){
						if(a[i]<=ans){
							flagg=0;
							break;
						}
					}
					if(flagg) break;
				}
			
				if(flag){
					int pos=lower_bound(x+1,x+1+n,now+1)-x;
					if(pos==n+1){
						break;
					}
					int cost=x[pos]-now;
					if(cost<=r){
						r-=cost;
						now=x[pos];
						if(a[pos]<=ans){
							ans+=a[pos]; 
						}
						else{
							flag=0;
							rmax=x[pos]-1;
							cost=now-lmin;
							if(cost>r){
								break;
							} 
							else{
								r-=cost;
								now=lmin;
							}
						}
					}
					else{
						break;
					}
				}
				else{
					int pos=upper_bound(x+1,x+1+n,now-1)-x-1;
					if(pos==0){
						break;
					}
					int cost=now-x[pos];
					if(cost<=r){
						r-=cost;
						now=x[pos];
						if(a[pos]<=ans){
							ans+=a[pos]; 
						}
						else{
							flag=1;
							lmin=x[pos]+1;
							cost=rmax-now;
							if(cost>r){
								break;
							} 
							else{
								r-=cost;
								now=rmax;
							}
						}
					}
					else{
						break;
					}
				}
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
