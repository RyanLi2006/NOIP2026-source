#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gjl[500005],mapp[100000000],vis[100000000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t,n,q,yg,yw,tim,fx=1,ls;
	scanf("%lld %lld",&c,&t);
	while(t--){
		memset(gjl,0,sizeof(gjl));
		memset(mapp,0,sizeof(mapp));
		scanf("%lld %lld",&n,&q);
		for(ll i=1;i<=n;i++)
			scanf("%lld",&gjl[i]);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&ls);
			mapp[ls+50000000]=gjl[i];
		}
		for(ll i=1;i<=q;i++){
			memset(vis,0,sizeof(vis));
			yg=0;
			yw=0;
			tim=0;
			fx=1;
			scanf("%lld %lld %lld",&yg,&yw,&tim);
			if(tim>1000000) tim=1000000;
			yw+=50000000;
			for(ll j=1;j<=tim;j++){
				if(fx){
					if(!vis[yw+1]&&yg<mapp[yw+1]){
						fx=0;
					}
					else{
						yw++;
						if(!vis[yw]){
							vis[yw]=1;
							yg+=mapp[yw]; 
						}
						
					}	
				}
				else{
					if(!vis[yw-1]&&yg<mapp[yw-1]){
						fx=1;
					}
					else{
						yw--;
						if(!vis[yw]){
							vis[yw]=1;
							yg+=mapp[yw];
						}
					}
				}
				
			}
			printf("%lld ",yg);
		}
		printf("\n");
	}
	return 0;
}