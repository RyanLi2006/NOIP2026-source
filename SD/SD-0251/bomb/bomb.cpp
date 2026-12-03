#include<iostream>
#include<cstdio>
#include<vector>
#include<queue>
#define ft first
#define sd second
#define ll long long
#define Pii pair<int,int>
using namespace std;
const ll N=200002,INF=1e18;
int tp,T,n,q,u,v,deg[N],du[N],topo[N];
ll a[N],b[N],ans,mx[N][2];
bool fl[N],vis[N];
vector<int> tu[N];
priority_queue<Pii,vector<Pii>,greater<Pii> > qe;
void dfs(int u,int rstw,int rstr){
	for(int i=1;i<=n;++i){
		mx[i][0]=0,mx[i][1]=0;
		topo[i]=du[i],vis[i]=0;
		if(!fl[i]&&du[i]<=1){
			vis[i]=1;
			qe.push({a[i],i});
		}
	}
	for(;!qe.empty();){
		int now=qe.top().sd;
		qe.pop();
		for(int i=0;i<tu[now].size();++i){
			int v=tu[now][i];
			if(fl[v]||vis[v])
				continue;
			topo[v]--;
			if(a[now]>mx[v][0])
				mx[v][1]=mx[v][0],mx[v][0]=a[now];
			else if(a[now]>mx[v][1])
				mx[v][1]=a[now];
			if(topo[v]<=1){
				vis[v]=1;
				qe.push({a[v],v});
			}
		}
	}
	ll now=0;
	for(int i=1;i<=n;++i){
		if(!fl[i])
			now=max(now,min(a[i]+mx[i][0]+mx[i][1],b[i]));
	}
	ans=min(ans,now);
	if(!ans)
		return;
	if(rstw>0){
		for(int i=0;i<tu[u].size();++i){
			int v=tu[u][i];
			if(!fl[v]){
				fl[v]=1;
				for(int j=0;j<tu[v].size();++j)
					du[tu[v][j]]--;
				dfs(v,rstw-1,rstr);
				for(int j=0;j<tu[v].size();++j)
					du[tu[v][j]]++;
				fl[v]=0;
			}
		}
	}
	if(rstr>0){
		for(int i=1;i<=n;++i){
			if(i!=u&&fl[i])
				dfs(i,rstw,rstr-1);
		}
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&tp,&T);
	for(;T--;){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i){
			scanf("%lld%lld",&a[i],&b[i]);
			tu[i].clear();
			deg[i]=0;
		}
		for(int i=1;i<n;++i){
			scanf("%d%d",&u,&v);
			tu[u].emplace_back(v),tu[v].emplace_back(u);
			deg[u]++,deg[v]++;
		}
		for(int t1=1;t1<=q;++t1){
			scanf("%d%d",&u,&v);
			u=min(u,n),v=min(v,n);
			ans=INF;
			for(int i=1;i<=n;++i){
				for(int j=1;j<=n;++j)
					fl[j]=0,du[j]=deg[j];
				fl[i]=1;
				for(int j=0;j<tu[i].size();++j)
					du[tu[i][j]]--;
				dfs(i,u,v);
			}
			if(ans==INF)
				ans=0;
			printf("%lld",ans);
			if(t1<q)
				printf(" ");
		}
		printf("\n");
	}
	return 0;
}
