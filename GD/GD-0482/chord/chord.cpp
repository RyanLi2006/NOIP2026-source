#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e5 + 5, inf = 2e18;
int c, t, a, b;
vector<int> v;
void work(int c){
	for (int i = 2; i * i <= c; i++)
		if (c % i == 0) v.push_back(i), v.push_back(c / i);
}
void solve(){
	cin >> a >> b; if (a > b) swap(a, b); v.clear();
	if (a == b || a == 1 || b == 1) {cout << max(a, b) << '\n'; return;}
	if (b - a == 1){cout << a * b << '\n'; return;}
	int ans = a * b / __gcd(a, b), c = b - a, d = b - a, tot = b / a; work(c);
	if (v.size()){
		sort(v.begin(), v.end()); int x = upper_bound(v.begin(), v.end(), tot) - v.begin() - 1; 
		if (x >= 0 && c % v[x] == 0 && v[x] <= tot) c /= v[x];
	}
	for (int i = c; i <= d; i += c){
		int x = i - a % i, y = i - b % i;
		if (x == y) ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
	}cout << ans << '\n'; return;
}
main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t; while(t--) solve();
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 2
398999 1198999
900000001 999999991

0 2
3 5
5 7

0 1
999999999 2

0 1
1000000000 999990000
*/
