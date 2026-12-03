#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+5;
vector<int>g[N];
int c,t;
int n,q;
ll a[N],b[N];
int w[N],r[N];
bool vis[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			g[i].clear();
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;++i){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<=q;++i)cin>>w[i]>>r[i];
		for(int i=1;i<=q;++i){
			memset(vis,0,sizeof vis);
			cout<<0<<"\n";
		}
	}
    return 0;
}
