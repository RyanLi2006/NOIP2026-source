#include <bits/stdc++.h>
using std :: cin; using std :: cout;
using std :: min; using std :: max;

#define LL long long

const LL mod = 1e9 + 7; 

LL c, t;
LL n, p;
std :: map < std :: vector< LL >, bool > mp;
LL ans;

inline LL qpow(LL base, LL e) {
	LL res = 1 % mod;
	while (e) {
		if (e & 1) res = res * base % mod;
		e >>= 1;
		base = base * base % mod;
	} 
	return res;
}

inline void dfs(int step, std :: vector< LL > b) {
	if (step > n) return ;
	if (!mp[b]) {
		LL num = 0;
		for (int i = 0; i < n; ++ i) num += b[i];
//		for (int i = 0; i < n; ++ i) cout << b[i] << ' ';
//		cout << '\n';
		ans += qpow(p, num);
	}
	mp[b] = true;
	for (int i = 0; i < n; ++ i) {
		int x = i + 1;
		for (int l = 1; l <= n; ++ l) {
			for (int r = 1; r <= n; ++ r) {
				if (l > x || r < x) continue;
//				cout << "l : " << l << " r : " << r << "x : " << x << '\n'; 
				std :: vector< LL > c;
				c = b;
				for (int k = l - 1; k <= r - 1; ++ k) c[k] = x;
				dfs(step + 1, c);
			}
		}
	}
}  

int main() {

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	std :: ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> c >> t;
	while (t --) {
		
		cin >> n >> p;
		std :: vector< LL > a(n);
		for (int i = 0; i < n; ++ i) {
			cin >> a[i];
		}
		
		ans = 0;
		mp.clear();	
//		cout << "!! : " << '\n';
		dfs(0, a);
		cout << ans << '\n';
		
	}
	
	return 0;
}
