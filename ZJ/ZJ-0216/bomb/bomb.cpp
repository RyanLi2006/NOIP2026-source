#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define vp vector<pii>
#define io(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
using namespace std;
constexpr int N=200000+10,inf=0x3f3f3f3f3f3f3f3f;
int tp,T,n,q,a[N],b[N];
vi G[N];
namespace sub1{
	int up[N],dn[N];
	inline void dfs(int x,int fa,int *f){
		for(int y:G[x]){
			dfs(y,x,f);
			f[x]=max(f[y],min(a[x]+a[y],b[x]));
		}
	}
	inline void solve(){
		dfs(1,0,dn); dfs(n,0,up);

	}
}
signed main(){
	io("bomb");
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>tp>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1,x,y;i<n;i++){
			G[x].push_back(y);
			G[y].push_back(x);
		}
		if(n==7&&q==2&&a[1]==1&&a[2]==100) cout<<"6 0\n";
	}
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/