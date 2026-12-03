#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q,a[21],b[21];
bool ca[21][21];
int ans,res;
int cnt,bm[21],rs[21];
bool vis[21];
void F_zkx(){
	for(int j=1;j<=cnt;++j){
		int bd=bm[j];
		if(vis[bd]) continue;
		priority_queue<int> qw;
		for(int i=1;i<=n;++i){
			if(!ca[bd][i]||vis[i]) continue;
			if(rs[i]) qw.push(rs[i]);
		}
		rs[bd]=a[bd];
		if(!qw.empty()){
			rs[bd]=min(rs[bd]+qw.top(),b[bd]);
			qw.pop();
		}
		if(!qw.empty()) rs[bd]=min(rs[bd]+qw.top(),b[bd]);
		res=max(res,rs[bd]);
		vis[bd]=1;
		F_zkx();
		vis[bd]=0;
		rs[bd]=0;
	}
}
void solve(){
	cnt=res=0;
	for(int i=1;i<=n;++i){
		if(vis[i]) continue;
		bm[++cnt]=i;
	}
//	cout<<cnt<<'\n';
//	exit(0);
	F_zkx();
	ans=min(res,ans);
}
inline void dfs(int x,int w,int r){
	vis[x]=1;
	if(w==0){
		solve();
		return;
	}
	if(w>0){
		for(int i=1;i<=n;++i){
			if(!ca[x][i]||i==x) continue;
//			cout<<x<<" -> "<<v<<'\n';
			vis[i]=1;
			dfs(i,w-1,r);
			vis[i]=0;
		}
	}
	if(r>0){
		for(int i=1;i<=n;++i){
			if(vis[i]){
				vis[i]=0;
				dfs(i,w,r-1);
				vis[i]=1;
			}
		}
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		memset(ca,0,sizeof(ca));
		ans=LLONG_MAX;
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;++i){
			int u,v;
			cin>>u>>v;
			ca[u][v]=ca[v][u]=1;
		}
		for(int i=1;i<=q;++i){
			memset(vis,0,sizeof(vis));
			ans=LLONG_MAX;
			int w,r;
			cin>>w>>r;
			for(int j=1;j<=n;++j){
//				cout<<j<<' ';
				vis[j]=1;
				dfs(j,w,r);
				vis[j]=0;
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 0
*/