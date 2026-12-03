#include <bits/stdc++.h>
#define pb emplace_back
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;
using ld = long double;
using namespace std;
bool ST;

const int N = 10; 
const int mod = 1e9 + 7;

int n,p,a[N],b[N],pw[N],ok[N],lst[N],nxt[N],ans;
map<vector<int>,bool> vis;

void dfs(int p){
	if (p == n + 1){
		int fleg = 1;
		i64 mul = 1;
		vector<int> u;
		for (int i = 0;i < n;++i) u.pb(b[i]);
		if (vis.find(u) != vis.end()) return; 
		for (int i = 0;i < n;++i){
			mul = (i64)mul * pw[b[i]] % mod;
			if (ok[i]){
				for (int j = 0;j < i;++j) if (!ok[j] && b[j] > i) fleg = 0;
				for (int  j = i + 1;j < n;++j) if (!ok[j] && b[j] <= i + 1) fleg = 0;
			}if (b[i] == i + 1) continue;
			if (b[i] < i + 1){
				for (int j = b[i] - 1;j < i;++j) if (!ok[j] && b[j] >= i + 1) fleg = 0;
			}else{
				for (int j = i + 1;j <= b[i] - 1;++j) if (!ok[j] && b[j] <= i + 1) fleg = 0;
			}
		}ans = (ans + (i64)mul * fleg % mod) % mod;
		if (fleg) vis[u] = 1;
//		if (fleg){
//			cout << fleg << ": "; 
//			for (int i = 0;i < n;++i) cout << b[i] << ' ';
//			cout << '\n';
//		}
		return; 
	}if (ok[p]) b[p] = a[p],dfs(p + 1);
	else{
//		cout << "%%% " << ok[i] << ' ' << lst[i] << ' ' << nxt[i] << '\n';
		for (int x = lst[p] + 1;x < nxt[p];++x) b[p] = x,dfs(p + 1);
	}
}

void solve(){
	cin >> n >> p;
	pw[0] = 1;ans = 0;
	vis.clear();
	for (int i = 1;i <= n;++i) pw[i] = (i64)pw[i - 1] * p % mod;
	for (int i = 0;i < n;++i) cin >> a[i];
	for (int S = 0;S < (1 << n);++S){
		int fleg = 1;
		for (int i = 0;i < n;++i){
			lst[i] = lst[i - 1];
			ok[i] = (S >> i) & 1;
			if (ok[i]) lst[i] = i + 1; 
//			if (!a[i] && !ok[i]) fleg = 0;
		}nxt[n] = n + 1;
		for (int i = n - 1;~i;--i){
			nxt[i] = ok[i] ? i + 1 : nxt[i + 1];
		}
//		cout << "$$$ " << S << ' ' << nxt[1] << ' ' << lst[1] << ' ' << ok[0] << '\n';
		if (fleg) dfs(0);
	}cout << ans << '\n';
}

bool ED;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios_base::sync_with_stdio(false); cin.tie(0);
	mt19937 rnd(time(0));
	
	int c,T;cin >> c >> T;
	while (T--) solve();
	
	cerr << "\ntime used: " << (ld)clock() / CLOCKS_PER_SEC * 1000.0 << " ms\n";
	cerr << "memory used: " << (ld)abs(&ST - &ED) / 1024.0 / 1024.0 << " MB\n";
	return 0;	 
}/*
0 5
6 401096365
2 2 2 2 2 4
6 401096365
2 2 2 2 2 4
6 401096365
2 2 2 2 2 4
6 401096365
2 2 2 2 2 4
6 401096365
2 2 2 2 2 4

*/
