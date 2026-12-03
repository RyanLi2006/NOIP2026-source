#include <bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int n;
int a[N];

inline int qpow(int a,int b){
	int res=1;
	for(;b;b>>=1,a=a*a%mod) res=res*a%mod;
	return res;
}

namespace Sub1{
	map<array<int,6>> vis;
	void dfs(int k){
		
	}
	inline void solve(){
		
	}
}
namespace Sub2{
	inline void solve(){
		
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.in","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T; cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		Sub1::solve();
	}
	return 0;
}
/*
初始一个 n 序列
每次操作选定一个区间修改为其中 x 的编号
整数 p，回响值： p^S
求所有可达序列回响值之和，计数取模 1e9+7 

1,2,3,4,5
*/
