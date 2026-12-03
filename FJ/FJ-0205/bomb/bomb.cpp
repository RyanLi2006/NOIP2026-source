#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
namespace io{
	int read(){
		int res=0;
		bool f=1;
		char ch=getchar();
		for (;ch<'0'||ch>'9';ch=getchar()) f=(ch=='-'?0:1);
		for (;ch<='9'&&ch>='0';ch=getchar()) res=res*10+(ch-'0');
		return f?res:-res;
	}
	void write(int x){
		 if (x<0) putchar('-'),x=-x;
		 while (x){
			   putchar(x%10+'0');
			   write(x/10);
		 }
	}
}
using namespace io;
struct edge{
	int v,nxt;
}e[2002];
int a[1002],b[1002],w,r;
bool vis[1002],f[1002];
vector<int> viss;
int ans=1e18;
int h[1002],cnt;
void add(int u,int v){
	e[++cnt]={v,h[u]},h[u]=cnt;
}
void dfs2()
void dfs(int cur,int fa,int ww,int rr){
	if (vis[cur]) return;
	vis[cur]=1;
	if (ww==w){
		for (int i=1;i<=n;i++){
			if (f[i]) dfs2(i)
		}
		return;
	}
	for (int i=h[cur];i;i=e[i].nxt){
		if (e[i].v!=fa){
			f[e[i].v]=1;
			dfs(e[i].v,cur,ww+1,rr);
		} 
	}
	viss.pb(cur);
	for (auto i:viss) dfs(i,cur,ww,rr+1);
	viss.pop_back();
}
void solve(){
	int n,q;cin>>n>>q;
	for (int i=1;i<n;i++){
		int u,v;cin>>u>>v;
		add(u,v);add(v,u);
	}
	while (q--){
		ans=1e18;
		cin>>w>>r;
		for (int i=1;i<=n;i++){
			f[i]=1;
			dfs(i,0,0,0);
		} 
	}
}
void solve(){
	cout<<0<<endl;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int _=1;
	cin>>_;
	while (_--) solvee();
	return 0;
}

