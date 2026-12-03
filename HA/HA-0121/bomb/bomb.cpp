#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[35],b[35],ans,w,r,vis2[35],na[35],yb[35],yb2[35];
vector<int>g[35],vis;
void init(){
	ans=LLONG_MAX;
}
void init2(){
	vis.clear();
	memset(yb,0,sizeof(yb)); 
}
int dfs2(int u){
	vis2[u]=1,yb2[u]=1;
	int mx=0,k=0;
	vector<int> yyb;
	for(auto v:g[u]){
		if(yb2[v]||yb[v]){
			k++;
			yyb.push_back(na[v]);
		}
	}
	sort(yyb.begin(),yyb.end());
	if(!k)na[u]=min(a[u],b[u]);
	if(k==1)na[u]=min(a[u]+yyb[0],b[u]);
	if(k>=2)na[u]=min(a[u]+yyb[0]+yyb[1],b[u]);
	int cnt=0;
	for(int i=1;i<=n;i++){
		if((!yb[i]&&!yb2[i])||vis2[i])continue;
		for(auto v:g[i]){
			if(!yb[v]&&!yb2[v]){
				cnt++;
			}
			if(cnt>1)break;
		}
		if(cnt>1)continue;
		mx=max(mx,dfs2(i));
	}
	return max(na[u],mx);
}
void dfs(int u,int w,int r){
	vis.push_back(u);
	if(!w&&!r){
		int res=LLONG_MAX;
		for(int i=1;i<=n;i++){
			if(!yb[i])continue;
			int cnt=0;
			for(auto v:g[i]){
				if(!yb[v])cnt++;
				if(cnt>1)break;
			}
			if(cnt>1)continue;
			memset(vis2,0,sizeof(vis2));
			memset(na,0,sizeof(na));
			memset(yb2,0,sizeof(yb2));
			res=min(res,dfs2(i));
		}
		ans=min(res,ans);
		return ;
	}
	if(w){
		for(auto v:g[u]){
			if(yb[v]){
				dfs(v,w-1,r);
			}
			else{
				yb[v]=1;
				dfs(v,w-1,r);
				yb[v]=0;
			}
		}
	}
	if(r){
		for(auto v:vis){
			if(v!=u)dfs(v,w,r-1);
		}
	}
	return ;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		for(int i=0;i<=n;i++)g[i].clear();
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			init();
			cin>>w>>r;
			for(int i=1;i<=n;i++){
				init2();
				yb[i]=1;
				dfs(i,w,r);
				yb[i]=0;
			}
			cout<<ans<<" ";
		} 
	}
	return 0;
}
