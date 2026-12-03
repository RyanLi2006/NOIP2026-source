#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>
#define mems(x, v) memset((x), (v), sizeof (x))
#define mcpy(x, y) memcpy((x), (y), sizeof (x))
using namespace std;
typedef pair <int, int> pii;
typedef long long ll;
typedef unsigned long long ull;
typedef long double wisdom;

void solve() {
	int a, b; ll ans = 1e18; scanf("%d%d", &a, &b);
	if (a == b) {printf("%d\n", a); return;}
	vector <int> Ve; int n = abs(a - b);
	for (int i = 1; i * i <= n; i++) if (n % i == 0) {Ve.push_back(i); if (i * i != n) Ve.push_back(n / i);}
	for (int d : Ve) if (a % d == b % d) {int x = (d - a % d) % d; ans = min(ans, 1ll * (a + x) * (b + x) / __gcd(a + x, b + x));}
	printf("%lld\n", ans);
}
int main() {
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	int T; scanf("%*d%d", &T); while (T--) solve();
	return 0;
}