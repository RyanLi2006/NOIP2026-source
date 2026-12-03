#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
int n,q;
array<int,2> e[500001];
bool vis[500001];
bool ok;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&e[i][1]);
		}for(int i=1;i<=n;i++){
			scanf("%d",&e[i][0]);
		}while(q--){
			memset(vis,0,sizeof vis);
			ll b;
			int now;
			ll t;
			int d=1;
			scanf("%lld%d%lld",&b,&now,&t);
			auto x=(upper_bound(e+1,e+n+1,(array<int,2>){now,0})-e);
			if(x>n){
				printf("%lld ",b);
				continue;
			}t-=e[x][0]-now;
			now=x;
			ok=1;
			while(t>0){
				for(;now>=1&&now<=n&&t>0;now+=d){
					if(vis[now]){
						continue;
					}if(b>=e[now][1]&&t>=(ok==1?0:e[now][0]-e[now-1][0])){
						b+=e[now][1];
						if(!ok){
							t-=e[now][0]-e[now-1][0];
						}else{
							ok=0;
						}vis[now]=1;
					}else{
						if(t<(ok==1?0:e[now][0]-e[now-1][0])){
							t=-1;
							break;
						}else{
							now--;
							break;
						}
					}
				}d*=-1;
				if(now<1||now>n){
					break;
				}
			}printf("%lld ",b);
		}printf("\n");
	}
}
