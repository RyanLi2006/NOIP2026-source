#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 7;
const int mod = 1e9 + 7;
int qp(int a,int p){
	int res=1,tot=a;
	while(p){
		if(p&1) res=res*tot%mod;
		tot=tot*tot%mod;
		p>>=1;
	}
	return res;
}
int c,T,n,p,ans,a[17];
int cnt[100100];
struct node{
	int k[N];
}p0,tmp[200100];
int getid(node a){
	int res=0;
	for(int i=1;i<=n;i++){
		res=res*(n+1)+a.k[i];
	}
	return res;
}
inline void getnode(int id,node &a){
	for(int i=n;i>=1;i--){
		a.k[i]=id%(n+1);
		id=(id-a.k[i])/(n+1);
	}
	return;
}
bool vis[200100];
int po[N];
inline void dfs(int u){
	if(vis[u]) return;
	vis[u]=true;
	getnode(u,tmp[u]);
	int sum=0;
	for(int i=1;i<=n;i++) sum+=tmp[u].k[i];
	ans=(ans+qp(p,sum))%mod;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				int v=u;
				for(int i=l;i<=r;i++){
					v-=po[n-i]*tmp[u].k[i];
					v+=po[n-i]*x;
				}
				dfs(v);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p; p%=mod;
		memset(vis,0,sizeof(vis));
		po[0]=1;
		for(int i=1;i<N;i++) po[i]=po[i-1]*(n+1);
		ans=0;
		for(int i=1;i<=n;i++) cin>>p0.k[i];
		dfs(getid(p0));
		cout<<ans<<'\n';
	}
	return 0;
}

/*
暴力打不明白啊 这何尝不是一道擂台游戏 

10:53 获得了8pts
*/
