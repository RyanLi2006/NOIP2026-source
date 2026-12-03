#include <bits/stdc++.h>

using std::cin;
using std::cout;
using std::cerr;

template <typename T>
using U = std::make_unsigned_t<T>;
using ll = long long;
using i128 = __int128_t;
using u128 = __uint128_t;

// 我要回家玩原神 
// 这辈子没打过这么失败的比赛
// 唉
// 我能上行为大赏吗
// CJR_Rain 

constexpr int N = 114514;
int a[N];

int qpow(ll a, int b, int p) {
	ll t = 1;
	for ( ; b; (a *= a) %= p, b >>= 1) {
		if (b & 1) {
			(t *= a) %= p;
		}
	}
	return t;
}

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", sdtout);
	int c, q;
	cin >> c >> q;
	while (q--) {
		int n, p;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		cout << qpow(p, std::accumulate(a + 1, a + n + 1, 0)) << '\n';
	}
}
