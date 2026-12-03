#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(a,b,c) for(int a=(b);a<=(c);++a)
#define per(a,b,c) for(int a=(b);a>=(c);--a)
const int N=2e5+5;
int c,T;
int n,q;
int a[N],b[N];
basic_string <int> g[N];
namespace lk{
	bool chk(){return c==15||c==16;}
	void solve(){
		
	}
}
namespace lim{
	bool chk(){return c==17||c==18;}
	void solve(){
		
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		rep(u,1,n) cin>>a[u]>>b[u];
		rep(u,1,n) g[u].clear();
		rep(i,2,n){
			int u,v;
			cin>>u>>v;
			g[u]+=v,g[v]+=u;
		}
		if(lk::chk()) lk::solve();
		else if(lim::chk()) lim::solve();
	}
	return 0;
}
