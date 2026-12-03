#include <bits/stdc++.h>
using namespace std;

namespace tymxz{
	const int N=27;
	int n,q,W,R;
	int a[N],b[N];
	int p[N];
	vector<int> g[N];
	int tg,dis[N][N];
	void dfs(int u,int fa){
		for(int v:g[u]){
			if(v==fa) continue;
			dis[tg][v]=dis[tg][u]+1;
			dfs(v,u);
		}
	}
	int vis[N];
	bool chk(int u){
		for(int v:g[u]) if(vis[v]) return 1;
		return 0;
	}
	bool chk2(int u){
		int cn=0;
		for(int v:g[u]) if(!vis[v]) cn++;
		return cn<=1;
	}
	int wei[N];
	int mn;
	void calc(int u){
		vector<int> Q;
		int s=min(a[u],b[u]);
		for(int v:g[u]) if(vis[v]) Q.push_back(wei[v]);
		sort(Q.begin(),Q.end(),greater<int>());
		for(int i=0;i<(int)Q.size()&&i<2;i++) s=min(s+Q[i],b[u]);
		wei[u]=s;
	}
	void chk1(int l){
		vector<int> Q;
		for(int i=1;i<=n;i++) vis[i]=wei[i]=0;
		vis[p[1]]=1;
		int s=0;
		for(int i=2;i<=l;i++){
			if(!chk(p[i])) return;
			vis[p[i]]=1;
			s+=dis[p[i-1]][p[i]];
			Q.push_back(dis[p[i-1]][p[i]]-1);
		} 
		sort(Q.begin(),Q.end(),greater<int>());
		for(int i=0;i<(int)Q.size()&&i<R;i++) s-=Q[i];
		if(s>W) return;
		int ans=0;
		for(int i=l+1;i<=n;i++){
			if(!chk2(p[i])) return;
			vis[p[i]]=1;
			calc(p[i]);
			ans=max(ans,wei[p[i]]);
			if(wei[p[i]]>=mn) return;
		}
		mn=min(mn,ans);
	}
	void solve(){
		mn=0x3f3f3f3f;
		for(int i=1;i<=n;i++) p[i]=i;
		do{
			for(int i=1;i<=n;i++){
				chk1(i);
			}
		}while(next_permutation(p+1,p+n+1));
		cout<<mn<<" "; 
	}
	void subt(){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			g[i].clear();
		}
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<=n;i++) tg=i,dfs(i,0);
		for(int i=1;i<=q;i++){
			cin>>W>>R;
			solve();
		}
		cout<<endl;
	}
}

int c,t;
signed main(){
	freopen("bomb.in" ,"r",stdin );
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) tymxz::subt();
}
