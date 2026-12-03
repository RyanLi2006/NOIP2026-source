#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define int ll
#define rep(i, a, b) for (int i = (int)(a); i <= (int)(b); ++i)
#define per(i, a, b) for (int i = (int)(a); i >= (int)(b); --i)
template<typename T> bool chkmin(T& a, const T& b) { return b < a ? a = b, true : false; }
template<typename T> bool chkmax(T& a, const T& b) { return a < b ? a = b, true : false; }

constexpr int inf = 1e18;

int Cid, T, a, b;

int ceildiv(int a, int b) {
	int k = a / b;
	while (k * b < a) ++k;
	return k;
}

int solve1(int a, int b) {  // b+x=k(a-b) 
	int k = ceildiv(b, a - b);
	int x = k * (a - b) - b;
	return (a + x) * (b + x) / (a - b);
}

int solve2(int a, int b) { // k(b+x)=a-b, k>1
	int x = inf;
	for (int k = 2; k * k <= a - b; ++k) {
		if ((a - b) % k == 0) {
			if ((a - b) / k - b >= 0)
				chkmin(x, (a - b) / k - b);
			int k2 = (a - b) / k;
			if ((a - b) / k2 - b >= 0)
				chkmin(x, (a - b) / k2 - b);
		}
	}
	return a + x;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> Cid >> T;
	while (T--) {
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a % b == 0) {
			cout << a << '\n';
			continue;
		}
		cout << min(solve1(a, b), solve2(a, b)) << '\n';
	}
	return 0;
}
