#include <bits/stdc++.h>
using namespace std;
const long long N=600005,oo=1e9+10;
long long pw[N];
map<long long,bool>vis;
map<long long,long long> mst,bh,wz;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		mst.clear();
		bh.clear();
		wz.clear();
		long long n,q,maxx=-oo,minn=oo;
		scanf("%lld%lld",&n,&q);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&pw[i]);
		}
		for(long long i=1;i<=n;i++){
			long long x;
			scanf("%lld",&x);
			mst[x]=pw[i];
			bh[x]=i;
			wz[i]=x;
			maxx=max(maxx,x);
			minn=min(minn,x);
		}
		while(q--){
			//memset(vis,0,sizeof(vis));
			vis.clear();
			long long b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			long long fx=1,lst=oo,jp=y;
			long long u=y;
			for(long long i=1;i<=r;i++){
				y+=fx;
				if(y<minn||y>maxx){
					break;
				}
				if(mst[y]&&!vis[y]){
					if(b>=mst[y]){
						b+=mst[y];
						vis[y]=1;
					}else{
						if(abs(lst-bh[y])==1){
							break;
						}else{
							lst=bh[y];
						}
						i=i+abs(y-jp);
						y=jp;
						if(jp!=u){
							jp=wz[bh[y]-fx];
						}else{
							jp=wz[bh[y]]-fx;
						}
						fx=-fx;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
