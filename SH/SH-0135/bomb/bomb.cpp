#include <bits/stdc++.h>
using namespace std;
const int MAXN=2e5+5;
int n,q,w,r;
struct bomb{
	int a,b;
}B[MAXN];
struct edge{
	int nxt,to;
}E[MAXN<<1];
int head[MAXN],cnt;
void add(int u,int v){
	E[++cnt].to=v;
	E[cnt].nxt=head[u];
	head[u]=cnt;
}
void solve(){
	for(int i=1;i<=n;++i) cin >> B[a] >> B[b];
	for(int i=1;i<=n-1;++i){
		int u,v;
		cin >> u >> v;
		add(u,v);
		add(v,u);
	}
	cin >> w >> r;
	
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	for(int T=1;T<=t;++T){
		cin >> n >> q;
		solve();
	}
	
	return 0;
}
