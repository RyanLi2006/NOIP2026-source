#include <bits/stdc++.h>
#define ll long long
#define int long long
#define mid ((l + r) >> 1)
#define lowbit(x) ((x) & -(x))

using namespace std;

constexpr int N = 20, mod = 1e9 + 7;

ll quick_pow(ll p, ll q) {
	ll res = 1;
	while (q) {
		if (q & 1) res = res * p % mod;
		p = p * p % mod;
		q >>= 1;
	}
	return res;
}

int C, T, n, p;
int a[N], w[N], pre[N], f[N][N];
ll res;
map<ll, ll> mp;

void check() {
//	cerr << "chk: " << w[1] << '\n';
	for (int i = 1; i <= n; ++i) {
		for (int j = i; j <= n; ++j) {
			f[i][j] = 0;
		}
	}
	for (int l = 1; l <= n + 1; ++l) {
		f[l][l - 1] = 1;
	}
	for (int l = 1; l <= n; ++l) {
		if (w[l] == 0) {
			f[l][l] = 1;
		} else {
			f[l][l] = (w[l] == l);
		}
	}
	for (int len = 2; len <= n; ++len) {
		for (int l = 1; l <= n - len + 1; ++l) {
			int r = l + len - 1;
			if (w[l] == 0) {
				f[l][r] = f[l + 1][r];
			} else {
				bool Flag = false;
				for (int i = l; i <= r; ++i) {
					if (w[i] == 0) {
						f[l][r] = f[l][i - 1] & f[i + 1][r];
						Flag = true;
						break;
					}
				}
				if (Flag) {
					continue;
				}
				
				assert(f[l][r] == 0);
				for (int i = l; i <= r; ++i) {
					if (w[i] < l || w[i] > r) {
						continue;
					}
					// w[i]
					int lst = i, flag = 1;
					for (int j = i - 1; j >= l; --j) {
						if (w[j] == w[i]) {
							flag &= f[j + 1][lst - 1];
							lst = j;
						}
					}
					flag &= f[l][lst - 1];
					lst = i;
					for (int j = i + 1; j <= r; ++j) {
						if (w[j] == w[i]) {
							flag &= f[lst + 1][j - 1];
							lst = j;
						}
					}
					flag &= f[lst + 1][r];
					
					if (flag && l <= w[i] && w[i] <= r) {
						f[l][r] = 1;
						break;
					}
				}
			}
		}
	}
	
	/*
	考虑一个序列是否合法
	
	就是，你考虑最后的所有被染色的区间
	
	每个区间内，我们肯定都有一个操作顺序
	
	枚举第一次操作的颜色
	
	它可以把整个区间划分为多个区间
	
	每个区间都，互相独立
	
	check 其内部互相合法即可？？？
	*/
	
//	if (w[1] == 3 && w[2] == 2 && w[3] == 3) {
//		cerr << "???????????????????: " << f[1][3] << '\n';
//		exit(0);
//	}
//	bool Flag = 1;
//	for (int i = 1; i <= n; ++i) {
//		Flag &= (w[i] == 1);
//	}
//	if (Flag) {
//		cerr << "qwq: " << f[1][n] << '\n';
//		exit(0);
//	}
	
	if (f[1][n] == 0) {
		return;
	}
	
	ll val = 0, sum = 0;
	for (int i = 1; i <= n; ++i) {
		val = val * (n + 1);
		if (w[i] == 0) {
			val += a[i];
			sum += a[i];
		} else {
			val += w[i];
			sum += w[i];
		}
	}
	mp[val] = sum;
	
//	cerr << "arr:\n";
//	for (int i = 1; i <= n; ++i) {
//		int val = w[i];
//		if (w[i] == 0) {
//			val = a[i];
//		}
//		cerr << val << " \n"[i == n];
//	}
//	for (int i = 1; i <= n; ++i) {
//		cerr << w[i] << " \n"[i == n];
//	}
//	cerr << "end\n";
//	res = (res + quick_pow(p, sum)) % mod;
}

void dfs(int cur) {
	if (cur == n + 1) {
		check();
		return;
	}
	for (int i = 0; i <= n; ++i) {
		w[cur] = i;
		dfs(cur + 1);
	}
}

void Solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	
	mp.clear();
	dfs(1);
	
	cerr << "mp: " << mp.size() << '\n';
	
	res = 0;
	for (auto i : mp) {
		res = (res + quick_pow(p, i.second)) % mod;
	}
	cout << res << '\n';
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> C >> T;
	while (T--) {
		Solve();
	}
	
	return 0;
}
/*
考虑如何刻画可达序列？

对特殊性质 B，首先显然可达序列可以被划分为很多个颜色相同的连续段

那首先，一个连续段的颜色，肯定不能与这个连通块隔开

只要不是隔开的，考察其颜色所对应的位置，肯定是被另外一个颜色覆盖住的

不断这么找下去，是不是，只要有一个连续段的颜色在其中，就一定合法？

似乎并不充要


*/
