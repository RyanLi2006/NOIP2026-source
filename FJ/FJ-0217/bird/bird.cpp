#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
const int mod = 1e9 + 7;
int c,n,T;
long long res,p;
map <array <int,N>,bool> vis;
array <int,N> s;
inline long long fastpow(long long a,long long b){
	long long res = 1;
	while (b){
		if (b & 1) res = (res * a) % mod;
		b >>= 1,a = (a * a) % mod; 
	}
	return res;
}
inline void dfs(int pos){
	if (vis[s]) return;
	vis[s] = true;
	long long cnts = 0;
	for (int i = 1;i <= n;++i) cnts += s[i];
	res = (res + fastpow(p,cnts)) % mod;
	array <int,N> ps = s;
	for (int i = 1;i <= n;++i){
		for (int j = i;j <= n;++j){
			for (int k = i;k <= j;++k){
				for (int pq = i;pq <= j;++pq) s[pq] = k;
				dfs(pos + 1);
				s = ps;
			}
		}
	}
}
inline void solve(){
	cin >> n >> p;
	for (int i = 1;i <= n;++i) cin >> s[i];
	res = 0;
	vis.clear();
	dfs(1);
	cout << res << "\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
