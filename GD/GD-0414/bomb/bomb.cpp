#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,q,a[N],b[N],w,r,in[N];
vector<int> g[N],G[N];
vector<int> vec;
int mp[20][20],ans=1e17;
bool vis[N];
void dfs(int u,int fa){
	vis[u]=1;
	for(int v:G[u]){
		if(vis[v])continue;
		dfs(v,u);
	}
}
bool check(){
	int cnt=0;//连通块个数
	for(int j=1;j<=n;j++)vis[j]=false;
	for(int j=0;j<(int)vec.size();j++){
		int u=vec[j];
		if(!vis[u])dfs(u,0),cnt++;
	}
//	if(vec.size()==5)cout<<"c="<<cnt<<"\n";  
	if(cnt>=2)return false;
	int c=0;
	for(int j=0;j<(int)vec.size();j++){
		int u=vec[j];
		if(G[u].size()==1)c++;
	}
	
	return c-2<=r;
}
vector<int> p;
void dfs2(int u,int fa){
	vis[u]=1;
	p.push_back(u);
	for(int v:G[u]){
		if(!vis[v])dfs2(v,u);
	}
}
int f[N],val[N],res=0,ts=0;
void dfs3(int u,int fa){
	vector<int> nd;
	for(int v:G[u]){
		if(v==fa)continue;
		dfs3(v,u);
		nd.push_back(val[v]);
	}
	sort(nd.begin(),nd.end());
	reverse(nd.begin(),nd.end());
	if(nd.size()==0)val[u]=min(a[u],b[u]);
	else if(nd.size()==1)val[u]=min(a[u]+nd[0],b[u]);
	else val[u]=min(a[u]+nd[0]+nd[1],b[u]);
//	cout<<"U="<<u<<" VAL="<<val[u]<<" siz="<<nd.size()<<"\n";
	res=max(res,val[u]);
}
int cal(){
	for(int i=1;i<=n;i++)vis[i]=0,G[i].clear();
	for(auto u:vec)vis[u]=1;
//	for(auto u:vec)cout<<"u="<<u<<" ";cout<<"\n";
	vector<int> tmp;
	tmp.clear();
	for(int i=1;i<=n;i++){
		if(!vis[i])tmp.push_back(i);
	}
	for(int i=1;i<=n;i++)vis[i]=0;
	int m=tmp.size();
	for(int i=0;i<m;i++){
		for(int j=i+1;j<m;j++){
			int u=tmp[i],v=tmp[j];
			if(mp[u][v]){
				G[u].push_back(v);
				G[v].push_back(u);				
			}	
		}
	}
	res=0;
	int x=0;
//	for(auto sx:tmp)cout<<"u="<<sx<<" vis["<<sx<<"]="<<vis[sx]<<" ";cout<<"\n";
	for(int i=0;i<m;i++){
		int u=tmp[i];
		if(!vis[u]){
			p.clear();
			dfs2(u,0);
			int k=p.size(),ts=1e9;
			for(int j=0;j<k;j++){
				int root=p[j];
				res=0;
				dfs3(root,0);
				ts=min(ts,res);
			}
		//	cout<<"x="<<x<<" ts="<<ts<<" res="<<res<<" ans="<<ans<<"\n"; 
			x=max(x,ts);
		}
	}
//	cout<<"finalx="<<x<<"\n";
	return x;
}
void solve(){
	for(int i=0;i<(1<<n);i++){//删除点的集合 
		vec.clear();
		for(int j=1;j<=n;j++){
			if((i>>(j-1))&1)vec.push_back(j);
		}
		int m=vec.size();
		if(m>w+1)continue;
		for(int j=1;j<=n;j++)G[j].clear();
		for(int j=0;j<m;j++){
			for(int k=j+1;k<m;k++){
				if(mp[vec[j]][vec[k]]){
			//		if(m==5)cout<<"u="<<vec[j]<<" v="<<vec[k]<<"\n";
					G[vec[j]].push_back(vec[k]);
					G[vec[k]].push_back(vec[j]);
				}
			}
		}
		if(check())ans=min(ans,cal());
	}
}
signed main(){
	freopen("bumb.in","r",stdin);
	freopen("bumb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			g[i].clear();
			for(int j=1;j<=n;j++)mp[i][j]=0;
		}
		for(int i=1,u,v;i<=n-1;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
			mp[u][v]=mp[v][u]=1;
		}
		while(q--){
			cin>>w>>r;
			ans=1e17;
			solve();
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2


0 1
7 2
1 100
2 100
3 100
4 1
100 100
0 100
1 0
1 2
1 3
1 4
1 5
1 6
1 7
0 0
4 2

*/
