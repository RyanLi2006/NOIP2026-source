#include<bits/stdc++.h>
#define pb push_back
#define eb emplace_back
#define pii pair<int,int>
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define Rep(i,a,b) for(int i=(a);i>=(b);i--)
#define endl '\n'
using namespace std;
typedef unsigned long long ull;
const int N=3e5+10;
const int mod=1e9+7;

int n,m,a[N];
string s;
vector<int> e[N];
inline int qpow(int x,int y=mod-2) {
	int res=1;
	while (y) {
		if (y&1) res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
namespace sub1 {
	int P,res=0,a[N],b[N],w[N];
	int L[N],R[N],p[N];
	bitset<N> vis;
	map<vector<int>,bool> mp;
	void dfs(int dep) {
		if (dep>n) {
			vector<int> vec;
			rep(i,1,n) vec.eb(b[i]);
			mp[vec]=1;
			return ;
		}
		int x=p[dep];
		if (!vis[dep]) {
			dfs(dep+1);
			return ;
		}
		vector<int> w(n+1);
		rep(i,1,n) w[i]=b[i];
		Rep(i,x,1) rep(j,x,n) {
			rep(k,1,n) b[k]=w[k];
			rep(k,i,j) b[k]=x;
			dfs(dep+1);
		}
		return ;
	}
	void solve() {
		res=0;
		cin>>n>>P;
		rep(i,1,n) cin>>a[i];
		iota(p+1,p+n+1,1);
		do {
			rep(S,0,(1<<n)-1) {
				vector<int> vec;
				rep(i,1,n) vis[i]=((S>>(i-1))&1),b[i]=a[i];
				dfs(1);
			}
		} while (next_permutation(p+1,p+n+1));
		int res=0;
		for(auto [vec,op] : mp) {
			int sum=0;
			for(auto x : vec) sum+=x;
			res=(res+qpow(P,sum))%mod;
		}
		cout<<res<<endl;
		mp.clear();
		return ;
	}
}
namespace sub2 {
	int P;
	void solve() {
		cin>>n>>P;
		rep(i,1,n) cin>>a[i];
		int fac=1;
		rep(i,1,n) fac=fac*i%mod;
		cout<<qpow(P,fac)<<endl;
		return ;
	}
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,_;cin>>c>>_;
	while (_--) {
		if (c<=2) sub1::solve();
		else sub2::solve();
	}
	return 0;
}
/*
1h 45min left
我需要打暴力
考虑如何快速 check
不合法是什么情况呢？
大概是 
x ... x ... y ... x
也就是说，两边是被 x 覆盖的，中间有一个覆盖的是非区间内的 y 就不合法

0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
2 2
1 2
*/