#include <bits/stdc++.h>
#define ll long long
using namespace std;
bool M1;
const ll Linf = 1e18;
int c, T, a, b;
ll res;
ll calc(int x){
	if (! (a % x)) return 1ll * a * b / x;
	int o1 = a + x - a % x, o2 = b + x - b % x;
	return 1ll * o1 * o2 / x;
}
void solve(){
	cin >> a >> b, res = Linf;
	if (a == b) return cout << a << '\n', void();
	if (a < b) swap(a, b);
	for (int x = 1; x * x <= a - b; x++){
		if (! ((a - b) % x)) res = min({res, calc(x), calc((a - b) / x)});
	}
	cout << res << '\n' ;
}
bool M2;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T --> 0) solve();
	cerr << 1000 * clock() / CLOCKS_PER_SEC << " MS\n" ;
	cerr << 1.0 * fabs(&M1 - &M2) / 1024 / 1024 << " MB\n" ;
	return 0;
}
