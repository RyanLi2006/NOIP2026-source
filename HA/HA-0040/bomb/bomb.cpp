#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e3+10;
const int INF=1e18;
int n,q,ans,cnt1,cnt2,mx,r1,r2,siz[N],a[N],b[N],dep[N],p[N],x[N];
bool vis[N],mp[N],f[N],g[N];
vector<pair<int,int> > e[N];
vector<int> cd;
struct edge{int u,v;}E[N];
void add(int u,int v,int w){e[u].push_back({v,w});}
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	vis[u]=1;
	cnt2++;
	for(int i=0;i<(int)e[u].size();i++){
		int v=e[u].first,w=e[u].second;
		if(v==fa||!w) continue;
		dfs(v,0);
	}
	if(dep[u]>dep[r1]) r1=u;
} 
void dfs2(int u,int fa){
	dep[u]=dep[fa]+1;
	for(int i=0;i<(int)e[u].size();i++){
		int v=e[u].first,w=e[u].second;
		if(v==fa||!w) continue;
		dfs2(v,0);
	}
	if(dep[u]>dep[r2]) r2=u;
} 
void dfs3(int x){
	if(x==cd.size()+1){
		int res=0;
		for(int i=1;i<=n;i++){
			g[i]=f[i];
			if(g[i]) res=max(res,x[i]);
		}
		for(int i=1;i<=cd.size();i++){
			int nw=cd[p[i]-1];
			int cnt=0;
			for(int i=0;i<(int)e[u].size();i++){
				int v=e[u].first,w=e[u].second;
				if(!g[v]) cnt++;
			}
			if(cnt>1) return;
			vector<int> l;
			for(int i=0;i<(int)e[u].size();i++){
				int v=e[u].first,w=e[u].second;
				if(g[v]) l.push_back(x[v]);
			}
			sort(l.begin(),l.end());
			if(!l.size()) x[u]=min(a[u],b[u]);
			if(l.size()==1) x[u]=min(a[u]+l[l.size()-1],b[u]);
			if(l.size()>=2) x[u]=min(a[u]+l[l.size()-1]+l[l.size()-2],b[u]);
			res=max(res,x[u]);
		}
		ans=min(ans,res);
		return;
	}
	for(int i=1;i<=n;i++){
		if(!mp[i]){
			mp[i]=1;
			p[x]=i;
			dfs3(x+1);
			mp[i]=0;
		}
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++) cin>>E[i].u>>E[i].v;
	while(q--){
		int w,r;cin>>w>>r;
		for(int s=0;s<(1<<(n-1));s++){
			cnt1=mx=r1=r2=0;
			ans=INF;
			cd.clear();
			for(int i=1;i<=n;i++) e[i].clear();
			for(int i=1;i<n;i++){
				if(s&(1<<(i-1))) add(E[i].u,E[i].v,1);
				else add(E[i].u,E[i].v,0);
			}
			for(int i=1;i<=n;i++) vis[i]=0,dep[i]=0;
			for(int i=1;i<=n;i++)
				if(!vis[i]) cnt2=0,cnt1++,dfs(i,0),dfs2(r1,0),w-=2*(cnt2-1)-dep[r2]+1;
			if(w<0||cnt1>r+1) continue;
			for(int u=1;u<=n;u++){
				bool fl=0;
				for(int i=0;i<(int)e[u].size();i++){
					int v=e[u].first,w=e[u].second;
					if(w){
						fl=1;
						break;
					}
				}
				f[u]=fl;
				if(!fl) cd.push_back(u);
				else x[u]=a[u];
			}
			dfs3(1);
			cout<<ans<<endl;
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	//freopen("bomb.in","r",stdin);
	//freopen("bomb.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
