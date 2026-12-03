#include <bits/stdc++.h>
using namespace std;
#define fin(x) freopen(x,"r",stdin)
#define fout(x) freopen(x,"w",stdout)
#define pre(i,n) for(int i = n;i;--i)
#define rep(i,n) for(int i = 1;i <= n;++i)
#define rpt(i,a,n) for(int i = a;i <= n;++i)
#define int long long
#define swap(x,y) (x ^= y ^= x ^= y)
constexpr int N = 5005,mod = 1e9 + 7;
int a[N],n,p,c,T;
namespace baoli{
	#define uint unsigned long long
	constexpr int base = 233;
	unordered_set <uint> st;
	inline int qpow(int a,int b){
		int res = 1;
		while(b){
			if(b & 1) res = res * a % mod;
			a = a * a % mod,b >>= 1;
		}
		return res;
	}
	int res;
	void dfs(vector <int> a){
		uint hsh = 0;
		rep(i,n) hsh = hsh * base + a[i-1];
		if(st.count(hsh)) return;
		st.insert(hsh);
		int sum = 0;
		rep(i,n) sum += a[i-1];
		res = (res + qpow(p,sum)) % mod;
		vector <int> b;
		rep(l,n) rpt(r,l,n){
			b = a;
			rpt(i,l,r){
				rpt(k,l,r) b[k-1] = i;
				dfs(b);
			}
		}
	}
	vector <int> tmp;
	inline void Main(){
		st.clear(),tmp.clear();
		res = 0;
		rep(i,n) tmp.emplace_back(a[i]);
		dfs(tmp);
		cout<<res<<'\n';
	}
}
// namespace B{
// 	constexpr int M = 105;
// 	int f[M][M*M],g[M][M*M];//f:[  [ []][] ]. g:[] [[] ][]
// 	inline void Main(){
// 		rep(i,n) rpt(j,0,i * i) f[i][j] = g[i][j] = 0;
// 	}
// }
inline void solve(){
	cin>>n>>p;
	rep(i,n) cin>>a[i];
	/*if(c <= 2) */return baoli::Main();
}
signed main(){
	fin("bird.in"),fout("bird.out");
	// fin("bird2.in"),fout("bird.out");
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	cerr<<clock() * 1.0 / CLOCKS_PER_SEC;
	return 0;
}