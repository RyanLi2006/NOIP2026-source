/*
完蛋怎么感觉是数论！
求 x>=0 时 lcm(a+x,b+x) 的最小值
不变量：差 \delta 不变
因此 t(t+\delta)/gcd(t,t+\delta)
gcd(t,t+\delta)=gcd(\delta,t+\delta)=gcd(\delta,t)。 
除数 <= \delta
因此对 \delta 进行分解，因数最多 1316 个
固定了 gcd 之后，我们只需要知道 t(t+\delta) 的最小值
只需要 t | gcd 即可，向上取整随便做一下 

不开 long long 两行泪 
*/
#include<bits/stdc++.h>
using namespace std;
using ll = long long;
vector<int> get(int x) {
	vector<int> vec;
	for (int i = 1; i * i <= x; ++i) {
		if (x % i == 0) {
			vec.push_back(i);
			if (x / i != i) vec.push_back(x / i);
		}
	}
	return vec;
}
constexpr ll INF = 1.8e18;
void run() {
	int a, b;
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return;
	}
	if (a > b) swap(a, b); // a < b therefore
	vector<int> factor = get(b - a);
	ll ans = INF;
	for (auto f : factor) {
		int na = ((a + f - 1) / f) * f;
		int nb = na + b - a;
		ans = min(ans, 1LL * na * nb / f);
	}
	cout << ans << '\n';
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) run();
	return 0;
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
*/
