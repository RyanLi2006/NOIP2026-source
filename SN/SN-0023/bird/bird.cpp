/*
Author: fortyqin
*/
#include <bits/stdc++.h>
//#define int long long
#define sz(x) (int)(x).size()
#define all(x) (x).begin(), (x).end()
using ui = unsigned int;
using ll = long long;
using ull = unsigned long long;
using LLL = __int128;
using uLLL = unsigned __int128;
using namespace std;
bool MBE;

const int P = 1e9 + 7;
int cc;

/*
先考虑全是 0
若 i 选择前面一个颜色 k
则 1 ~ k - 1 随便填
然后染色 [k, i] 染成 k
[k, i - 1] 的颜色不能超过 i - 1

调用看前 i - 1 个数字 [k, i - 1] 不能超过 i - 1 的情况

如果它想去填一个后面的颜色
那就是 [i+1, k] 的颜色不能小于 i + 1 
*/

namespace sub0 {
	
const int N = 505;
int a[N];
int f[N][N];
int g[N];
ll base[N*N];
int h[N];
int B;

void add(int &x, ll y) {
	x += int(y);
	if (x >= P) x -= P; 
}

void init(int n) {
	for (int i=0; i<=n; ++i) {
		for (int j=0; j<=n; ++j) {
			f[i][j] = 0;
		}
	}
	f[0][0] = 1;
//	for (int i=0; i<=n; ++i) f[0][i] = 1;
	for (int i=1; i<=n; ++i) {
		for (int t=1; t<=n; ++t) {
			// 枚举 i 的颜色
//			if (t == a[i]) continue;
			if (t < i) {
				// [t, i - 1] 的颜色之多是 i - 1
				for (int k=0; k<=n; ++k) {
					if (k >= i) continue;
					if (k > t) continue;
					// k <= t min(k, t)
					add(f[i][k], f[i-1][k] * base[t] % P);
				}
//				if (i == 1) add(f[i][])
//				for (int k=1; k<=t; ++k) {
//					add(f[i][k], f[i-1][k])
//				}  
			} else if (t > i) {
				// [i+1, t] 至少 i + 1
				for (int k=0; k<=n; ++k) {
					if (k <= i - 1) {
						// 包括 k = 0 
						add(f[i][t], f[i-1][k] * base[t] % P);
					} else {
						add(f[i][max(k, t)], f[i-1][k] * base[t] % P);
					}
				} 
			} else {
				for (int k=0; k<=n; ++k) {
					if (k <= i - 1) {
						add(f[i][k], f[i-1][k] * base[t] % P);
					} else {
						add(f[i][k], f[i-1][k] * base[t] % P);
					}
				}
			}
//			for (int j=1; j<=n; ++j) f[i][j] += f[i][j-1];
		}
//		for (int k=0; k<=n+1; ++k)  {
//			cerr << i << ' ' << k << " -> " << f[i][k] << '\n';
//		}
	}
	
//	int ans = 0;
	g[n] = 0;
	for (int k=0; k<=n; ++k) {
		add(g[n], f[n][k]);
	}
//	g[n] = f[n][n];
}

void solve() {
	int n;
	cin >> n >> B;
	base[0] = 1;
	for (int i=1; i<=n*n; ++i) base[i] = base[i-1] * B % P; 
//	cerr << ":: " << base[0] << ' ' << base[1] << '\n';
	for (int i=1; i<=n; ++i) {
		cin >> a[i];
	} 
//	g[0] = 1;
//	for (int i=1; i<=n; ++i) init(i);
//	
//	memset(h, 0, sizeof h);
//	h[0] = 1;
//	for (int i=1; i<=n+1; ++i) {
//		for (int j=0; j<i; ++j) {
//			add(h[i], h[j] * g[i - j - 1] * base[(i - j - 1) * j] % P);
//		}
//	}
//	int ans = h[n+1];

	init(n);
	int ans = g[n];
	
	cout << ans << '\n';
}

}

namespace sub1 {
	
const int N = 505;
int a[N];
int f[N][N];
int g[N];
ll base[N*N];
int h[N];
int B;

void add(int &x, ll y) {
	x += int(y);
	if (x >= P) x -= P; 
}

void init(int n) {
	for (int i=0; i<=n; ++i) {
		for (int j=0; j<=n; ++j) {
			f[i][j] = 0;
		}
	}
	f[0][0] = 1;
//	for (int i=0; i<=n; ++i) f[0][i] = 1;
	for (int i=1; i<=n; ++i) {
		for (int t=1; t<=n; ++t) {
			// 枚举 i 的颜色
//			if (t == a[i]) continue;
			if (t < i) {
				// [t, i - 1] 的颜色之多是 i - 1
				for (int k=0; k<=n; ++k) {
					if (k >= i) continue;
					if (k > t) continue;
					// k <= t min(k, t)
					add(f[i][k], f[i-1][k] * base[t] % P);
				}
//				if (i == 1) add(f[i][])
//				for (int k=1; k<=t; ++k) {
//					add(f[i][k], f[i-1][k])
//				}  
			} else if (t > i) {
				// [i+1, t] 至少 i + 1
				for (int k=0; k<=n; ++k) {
					if (k <= i - 1) {
						// 包括 k = 0 
						add(f[i][t], f[i-1][k] * base[t] % P);
					} else {
						add(f[i][max(k, t)], f[i-1][k] * base[t] % P);
					}
				} 
			} else {
				for (int k=0; k<=n; ++k) {
					if (k <= i - 1) {
						add(f[i][k], f[i-1][k] * base[t] % P);
					} else {
						add(f[i][k], f[i-1][k] * base[t] % P);
					}
				}
			}
//			for (int j=1; j<=n; ++j) f[i][j] += f[i][j-1];
		}
//		for (int k=0; k<=n+1; ++k)  {
//			cerr << i << ' ' << k << " -> " << f[i][k] << '\n';
//		}
	}
	
//	int ans = 0;
	g[n] = 0;
	for (int k=0; k<=n; ++k) {
		add(g[n], f[n][k]);
	}
//	g[n] = f[n][n];
}

void solve() {
	int n;
	cin >> n >> B;
	base[0] = 1;
	for (int i=1; i<=n*n; ++i) base[i] = base[i-1] * B % P; 
//	cerr << ":: " << base[0] << ' ' << base[1] << '\n';
	for (int i=1; i<=n; ++i) {
		cin >> a[i];
	} 
	g[0] = 1;
	for (int i=1; i<=n; ++i) init(i);
//	
//	memset(h, 0, sizeof h);
	for (int i=0; i<=n+1; ++i) h[i] = 0;
	h[0] = 1;
	a[n+1] = 0;
	for (int i=1; i<=n+1; ++i) {
		for (int j=0; j<i; ++j) {
			add(h[i], h[j] * g[i - j - 1] % P * base[(i - j - 1) * j] % P * base[a[i]]);
		}
	}
	int ans = h[n+1];

//	init(n);
//	int ans = g[n];
	
	cout << ans << '\n';
}

}


void start() {
	if (cc == 3) {
		sub0::solve();
	} else {
		sub1::solve();
	}
	
}

bool MED;
signed main() {
	string name = "bird";
	freopen((name+".in").c_str(), "r", stdin);
	freopen((name+".out").c_str(), "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cerr << " -- " << (&MBE - &MED) / 1048576 << " Mib\n";
//	int cc;
	cin >> cc;
	int test_cnt = 1;
	cin >> test_cnt;
	while (test_cnt--) start();
	cerr << " -- " << clock() / CLOCKS_PER_SEC << " ms\n";
}

