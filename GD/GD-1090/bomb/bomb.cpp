#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int a[N],b[N],dep[N],ans,n,q,c;
vector<int>G[N];
void dfs(int x,int xfa){
	dep[x]=dep[xfa]+1;
	for(int y:G[x])if(y!=xfa){
		dfs(y,x);
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int t;scanf("%lld%lld",&c,&t);
	while(t--){	
		scanf("%lld%lld",&n,&q);
		int mx=0;
		for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i],&b[i]),mx=max(mx,b[i]);
		for(int i=1;i<=n;i++){
			int x,y;scanf("%lld%lld",&x,&y);
			G[x].push_back(y);
			G[y].push_back(x);
		}
		dfs(1,0);
		while(q--){
			int w,r;scanf("%lld%lld",&w,&r);
			printf("%lld\n",mx);
		}
	}
	return 0;
}
