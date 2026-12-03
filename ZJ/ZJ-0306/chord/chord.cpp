#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
void solve(){
	cin >> n >> m;
	if (n > m) swap(n, m);
	int c = m - n;
	int ans = n * m;
	if (n == m) ans = n;
	for (int i = 1; i * i <= c; i ++){
		if (c % i) continue;
		int a = n + (i - n % i) % i;
		int b = a + c;
		ans = min(ans, a * b / i);
		int j = c / i;
		a = n + (j - n % j) % j;
		b = a + c;
		ans = min(ans, a * b / j);
	}
	cout << ans << '\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T --){
		solve();
	}
	return 0;
}
