#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 2e5 + 10;
template<typename T>void debug(const T&x) { cout << x << '\n'; }
template<typename Type, typename ...Types>void debug(const Type &arg, const Types &...args) { cout << arg << ' '; debug(args...); }
#ifdef LOCAL
#define dbg(...) cout << "[" << #__VA_ARGS__ << "]: ", debug(__VA_ARGS__)
#else
#define dbg(...) 42
#endif
namespace Loop1st {
int a[N], b[N];
void Main() {
	int n, Q; cin >> n >> Q;
	int mn = 1 << 30;
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i], mn = min(mn, b[i]);
	while (Q--) {
		cout << mn << ' ';
	}
	cout << '\n';
}

}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	auto st = clock();
	int C = 0, T = 1;
	cin >> C >> T;
	while (T--) Loop1st::Main();
	cerr << fixed << setprecision(10) << "Time = " << 1. * (clock() - st) / CLOCKS_PER_SEC << '\n';
	return 0;
}
