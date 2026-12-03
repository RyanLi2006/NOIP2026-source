#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=3e5+10;
struct Edge{
	int a,b;
	bool operator <(const Edge &other) const{
		return a>other.a;
	}
}e[maxn];
vector<int> g[maxn];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		ll ans=0;
		for(int i=1;i<=n;i++){
			cin>>e[i].a>>e[i].b;
			ans+=e[i].a;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(v);
		}
		sort(e+1,e+n+1);
		while(q--){
			int w,r;
			cin>>w>>r;
			if(w>=n){
				cout<<0<<' ';
				continue;
			}
			for(int i=1;i<=w;i++){
				ans-=e[i].a;
			}
			cout<<ans<<' '; 
		}cout<<'\n';
	} 
	return 0;
}
/*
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
