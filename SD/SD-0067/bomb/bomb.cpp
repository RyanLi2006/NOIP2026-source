#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+10;
const int inf=0x3f3f3f3f;
int c,t,n,q,a[N],b[N],w,r,tot;
ll dp[N][2],ans;
vector <int> e[N];
bool flag[N];
int root;
void DP(int x,int fa){
	for(auto y:e[x]){
		if(y==fa)continue;
		DP(y,x);
	}
	dp[x][0]=0;
	if(flag[x]){
		for(auto y:e[x]){
			if(y==fa)continue;
			dp[x][0]+=dp[y][0];
		}
		return;
	}
	ll tmp=0,add=0;
	for(auto y:e[x]){
		if(y==fa)continue;
		dp[x][0]+=dp[y][0];
	}
	bool f=0;
	for(auto y:e[x]){
		if(flag[y])continue;
		if(f){
			add+=a[y]*(y==fa&&flag[fa]);
			break;
		}
		add+=a[y]*(y==fa&&flag[fa]);
		f=1;
	}
	dp[x][0]+=min(1ll*b[x],a[x]+add);
	for(auto i:e[x]){
		if(i==fa)continue;
		tmp=0;
		add=0;
		f=0;
		for(auto y:e[x]){
			if(y==fa||y==i)continue;
			tmp+=dp[y][1];
		}
		tmp+=dp[i][0];
		for(auto y:e[x]){
			if(flag[y])continue;
			if(f){
				add+=a[y]*(y==fa&&flag[fa]);
				break;
			}
			add+=a[y]*(y==fa&&flag[fa]);
			f=1;
		}
		tmp+=min(1ll*b[x],a[x]+add);
		dp[x][0]=min(dp[x][0],tmp);
	}
	if(flag[fa])return;	
	add=0;
	dp[x][1]=0;
	for(auto y:e[x]){
		if(y==fa)continue;
		dp[x][1]+=dp[y][1];
	}
	for(auto y:e[x]){
		if(flag[y]||y==fa)continue;
		if(add){
			add+=a[y];
			break;
		}
		add+=a[y];
	}
	dp[x][1]+=min(1ll*b[x],a[x]+add);
}
ll check(){
	for(int i=1;i<=n;i++)dp[i][0]=dp[i][1]=1e18;
	DP(1,0);
	return dp[1][0];
}
void dfs(int x,int y,int now){
	if(x==w&&y==r){
		ans=min(ans,check());
		return;
	}
	tot++;
//	printf("%d %d %d\n",x,y,now);
	if(x!=w){
		for(auto to:e[now]){
			int tmp=flag[to];
			flag[to]=1;
			if(tot>=1e6)return;
			dfs(x+1,y,to);
			flag[to]=tmp;
		}
	}
	if(y!=r){
		for(int i=1;i<=n;i++){
			if(!flag[i])continue;
			if(tot>=1e6)return;
			dfs(x,y+1,i);
		}
	}
}
bool cmp(int x,int y){return a[x]>a[y];}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ans=1e18;tot=0;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=1;i<=n;i++)flag[i]=0;
		for(int i=1;i<=n;i++)scanf("%d%d",&a[i],&b[i]);
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%d%d",&u,&v);
			e[u].push_back(v);
			e[v].push_back(u);
		}
		for(int i=1;i<=n;i++)sort(e[i].begin(),e[i].end(),cmp);
		while(q--){
			scanf("%d%d",&w,&r);
			if(w>=2*n){
				printf("0\n");
				continue;
			}
			for(int i=1;i<=n;i++){
				for(int i=1;i<=n;i++)flag[i]=0;
				root=i;
				dfs(0,0,i);
			}
			printf("%lld ",ans);
		}
	}
	return 0;
}

