#include<bits/stdc++.h>
#define int long long
using namespace std;
const int n=2e5+5;
int c,t;
int n,q;
struct stu{
	int a,b;
}m[N];
vector<int> g[N];
int notimeggafo;
inline void workC(){
	
}
inline void workA(){
	
}
inline void workB(){
	
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>m[i].a>>m[i].b;
	}
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		if(c==17){
			
		}else if(c==6||c==11||c==12||c==19||c==20||c==21){
			
		}else if(c==15||c==16){
			
		}
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
