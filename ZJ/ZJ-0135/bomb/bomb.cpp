#include <bits/stdc++.h>
#define int long long
#define U unordered_map
using namespace std;
const int N=30;
const int INF=1e18;
int n,q,a[N],b[N];
U<int,U<int,U<int,U<int,bool>>>>f;
U<int,U<int,U<int,bool>>>h;
vector<int>g[N];
void dfs(int S,int x,int y,int cur){
	if(f[S][x][y][cur]) return;
	f[S][x][y][cur]=true;
	h[S][x][y]=true;
	for(int v:g[cur]){
		if(x+1<=n) dfs((S|(1ll<<(v-1))),x+1,y,v);
	}
	for(int i=1;i<=n;i++){
		if((S>>(i-1))&1){
			if(y+1<=n) dfs(S,x,y+1,i);
		}
	}
}
bool cmp(int x,int y){
	return x>y;
}
int cal(int S){
	vector<int>vis(n+1);
	for(int i=1;i<=n;i++){
		if((S>>(i-1))&1) vis[i]=true;
	}
	vector<int>deg(n+1);
	queue<int>q;
	for(int i=1;i<=n;i++){
		int tmp=g[i].size();
		if(vis[i]) continue;
		for(int v:g[i]) tmp-=vis[v];
		if(tmp<=1) q.push(i);
		deg[i]=tmp;
	}
	vector<int>c(n+1);
	for(int i=1;i<=n;i++){
		if(vis[i]) c[i]=0;
		else c[i]=INF;
	}
	int ans=0;
	while(!q.empty()){
		int u=q.front();q.pop();
		vector<int>X;
		for(int v:g[u]){
			if(vis[v]) X.push_back(c[v]);
		}
		sort(X.begin(),X.end(),cmp);
		vis[u]=true;int i=u;
		if(X.size()==0) c[i]=min(a[i],b[i]);
		else if(X.size()==1) c[i]=min(a[i]+X[0],b[i]);
		else c[i]=min(a[i]+X[0]+X[1],b[i]);
		for(int v:g[u]){
			deg[v]--;
			if(!vis[v]&&deg[v]<=1) q.push(v);
		}
	}
	int res=-INF;
	for(int i=1;i<=n;i++) res=max(res,c[i]);
	return res;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) g[i].clear();
	f.clear();h.clear();
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	h[0][0][0]=1;
	for(int i=1;i<=n;i++){
		dfs((1ll<<(i-1)),0,0,i);
	}
	int S=(1ll<<n)-1;
	int ans=INF;
	while(q--){
		int w,r;cin>>w>>r;
		int ans=INF;
		for(int s=0;s<=S;s++){
			bool flag=false;
			for(int j=0;j<=w;j++){
				for(int k=0;k<=r;k++){
					if(h[s][j][k]){
						flag=true;break;
					}
				}
				if(flag) break;
			}
			if(flag) ans=min(ans,cal(s));
		}
		cout<<ans<<" ";
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--) solve();
	return 0;
}

