// 两个独立部分的答案是可以相乘的
// 次幂算是诈骗
// a[i] 要产生贡献，会将原序列割开
// 可惜，发现的性质没有任何用处
#include<bits/stdc++.h>
#define nmf(i,s,e) for(int i=s;i<=e;i++)
#define ref(i,s,e) for(int i=s;i>=e;i--)
using namespace std;
typedef long long LL;
typedef unsigned long long uLL;
const LL mod = 1e9+7;
int n;
LL p;
int a[5003];
LL pw[5001 * 5001];

namespace sol_bf1 {
	int v[7];
	const int c[7] = {0, 1, 7, 49, 343, 2401, 16807};
	int Hash;
//	int Hash() {
//		int ret = 0;
//		nmf(i, 1, n) {
//			ret = v[i]*c[i];
//		}
//		return ret;
//	}
	int sum(int Hashval) {
		int ret = 0;
		nmf(i, 1, n) {
			ret += Hashval % 7;
			Hashval /= 7;
		}
		return ret;
	}
	bool vis[120005];
	void dfs() {
		if (vis[Hash])return;
		vis[Hash] = 1;
		int tmp[7];
		nmf(i, 1, n) tmp[i] = v[i];
		nmf(i, 1, n) {
			ref(l, i, 1) {
				Hash -= v[l] * c[l];
				v[l] = i;
				Hash += v[l] * c[l];
				nmf(r, i, n) {
					Hash -= v[r] * c[r];
					v[r] = i;
					Hash += v[r] * c[r];
					dfs();
				}
				nmf(r, i + 1, n) {
					Hash -= v[r] * c[r];
					v[r] = tmp[r];
					Hash += v[r] * c[r];
				}
			}
			nmf(l, 1, n) {
				Hash -= v[l] * c[l];
				v[l] = tmp[l];
				Hash += v[l] * c[l];
			}
		}
	}
	bool solve() {
		if (n > 6)return 0;
		Hash = 0;
		nmf(i, 1, n)v[i] = a[i], Hash += v[i] * c[i];
		dfs();
		LL ans = 0;
		nmf(i, 0, 120000)if (vis[i])ans = (ans + pw[sum(i)]) % mod, vis[i] = 0;
		cout << ans << '\n';
		return 1;
	}
}

void solve() {
	cin >> n >> p;
	nmf(i, 1, n)cin >> a[i];
	pw[0] = 1;
	nmf(i, 1, n * n)pw[i] = pw[i - 1] * p % mod;
	if (sol_bf1::solve())return;
}
signed main() {
#ifndef LOCAL
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T = 1;
	cin >> c >> T;
	while (T--)
		solve();
	return 0;
}