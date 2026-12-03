#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10,INF=0x3f3f3f3f;
int c,t;
int n,qu,ans;
int a[N],b[N];
vector<int>e[N];
struct point{
	int x,wk,fy,k;
};
bool ud[20][20][20][4100],vis[N];
queue<point>q;
int mn,sum;
void dfs(int x,int k){
	vis[x]=1;
	mn=min(mn,b[x]),sum+=a[x];
	int siz=e[x].size();
	for(int i=0;i<siz;i++){
		int v=e[x][i];
		if(vis[v])continue;
		if(k|(1<<(v-1))==0)continue;
		dfs(v,k);
	}
}void solve(int k){
	int ret=INF;
	for(int i=1;i<=n;i++)vis[i]=0;
	for(int i=1;i<=n;i++){
		if(k|(1<<(i-1))==0)continue;
		if(vis[i])continue;
		mn=INF,sum=0;
		dfs(i,k);
		ret=min(ret,min(mn,sum));
	}ans=min(ans,ret);
}void bfs(int walk,int fly){
	for(int i=1;i<=n;i++)
		for(int j=1;j<=walk;j++)
			for(int k=1;k<=fly;k++)
				for(int l=1;l<(1<<n);l++)
					ud[i][j][k][l]=0;
	for(int i=1;i<=n;i++){
		int val=(1<<n)-(1<<(i-1));
		q.push((point){i,walk,fly,val}),ud[i][walk][fly][val]=1;
	}while(!q.empty()){
		point f=q.front();
		q.pop();
		solve(f.k);
		int siz=e[f.x].size();
		for(int i=0;i<siz;i++){
			int v=e[f.x][i];
			if(!f.wk)continue;
			if(f.k|(1<<(v-1))==0){
				if(ud[v][f.wk-1][f.fy][f.k])continue;
				ud[v][f.wk-1][f.fy][f.k]=1;
				q.push((point){v,f.wk-1,f.fy,f.k});
			}else{
				if(ud[v][f.wk-1][f.fy][f.k-(1<<(v-1))])continue;
				ud[v][f.wk-1][f.fy][f.k-(1<<(v-1))]=1;
				q.push((point){v,f.wk-1,f.fy,f.k-(1<<(v-1))});
			}
		}if(!f.fy)continue;
		for(int i=1;i<=n;i++){
			if(f.k|(1<<(i-1))!=0)continue;
			if(ud[i][f.wk][f.fy-1][f.k])continue;
			ud[i][f.wk][f.fy-1][f.k]=1;
			q.push((point){i,f.wk,f.fy-1,f.k});
		}
	}
}int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>qu;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			e[i].clear();
		}for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}while(qu--){
			ans=INF;
			int walk,fly;
			cin>>walk>>fly;
			bfs(walk,fly);
			cout<<ans<<" ";
		}cout<<"\n";
	}return 0;
}
