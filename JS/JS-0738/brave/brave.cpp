#include <bits/stdc++.h>
#define int long long
#define LL long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
int a[N];
int sum[N];
int x[N];
int b,y;
LL r;
bool vis[N];
struct List{
	int id,lstid,nxtid;
}L[N];
void rd(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	x[0]=-1e9-7;
	x[n+1]=1e9+7;
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		if(1<=c&&c<=9){
			rd();
			while(q--){
				scanf("%lld%lld%lld",&b,&y,&r);
				for(int i=1;i<=n;i++){
					L[i].id=i;
					L[i].lstid=i-1;
					L[i].nxtid=i+1;
				}
				int frid;
				for(int i=0;i<=n;i++){
					vis[i]=0;
					if(x[i]<y&&y<x[i+1])frid=i+1;
				}
				int X=frid,Y=1;
				LL B=b,T=x[frid]-y;
				while(T<=r){
					if(B>=a[X]){
						B+=a[X];
						L[L[X].lstid].nxtid=L[X].nxtid;
						L[L[X].nxtid].lstid=L[X].lstid;
					}
					else{
						if(vis[X]==1){
							break;
						}
						Y*=-1;
						vis[X]=1;
					}
					
					if(Y==1){
						T+=x[L[X].nxtid]-x[X];
						if(L[X].lstid==n+1)break;
						X=L[X].nxtid;
					}
					else{
						T+=x[X]-x[L[X].lstid];
						if(L[X].lstid==0)break;
						X=L[X].lstid;
					}
				}
				printf("%lld ",B);
			}
			puts("");
		}
	}
	return 0;
}
