#include <bits/stdc++.h>
#define int long long
#define inl_force __attribute__((always_inline)) inline
#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
using namespace std;
int c, T, a, b;
inl_force int lcm(int x, int y) {
	return x / __gcd(x, y) * y;
}
inl_force int get(int x) {
	int now = a % x;
	int add = x - now;
	int tmpA = a + add, tmpB = b + add;
	return lcm(tmpA, tmpB);
}
inl_force void solve() {
	cin >> a >> b;
	if (a > b)	swap(a, b);
	if (a == 1) {
		cout << b << '\n';
	} else if (a == b) {
		cout << a << '\n';
	} else  {
		int diff = b - a;
		int x = a % diff;
		int add = diff - x;
		int ans = lcm(a, b);
		for (int i = 1; i * i <= diff; ++i) {
			ans = min(ans, get(i));
			ans = min(ans, get(diff / i));
		}
		cout << ans << '\n';
	}
	return ;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio (false);
	cin. tie (nullptr);
	cout. tie (nullptr);
	cin >> c >> T;
	while (T--)	solve();
	return 0;
}

/*
初中最后一场 NOIP
也许打完就要去冲 whk 了
洛谷 UID1764483
希望能上迷惑行为大赏喵
100 + 48 + 0 = 148

// freopen("chord.in", "r", stdin);
// freopen("chord.out", "w", stdout);

// freopen("chord1.in", "r", stdin);
// freopen("chord1.out", "w", stdout);

@lihaoyang0317 真聪明
@lihaoyang0317 真聪明
@lihaoyang0317 真聪明
@lihaoyang0317 真聪明
@lihaoyang0317 真聪明
@lihaoyang0317 真聪明
@lihaoyang0317 真聪明

@FanYiLin 真是给
@FanYiLin 真是给
@FanYiLin 真是给
@FanYiLin 真是给
@FanYiLin 真是给
@FanYiLin 真是给
@FanYiLin 真是给
@FanYiLin 真是给
@FanYiLin 真是给
@FanYiLin 真是给
@FanYiLin 真是给

@Faque Meow?
@Faque Meow?
@Faque Meow?
@Faque Meow?
@Faque Meow?
@Faque Meow?
@Faque Meow?
@Faque Meow?
@Faque Meow?
@Faque Meow?
@Faque Meow?

@Little_Cake_qwq 一个香香软软的小蛋糕（一口吃掉
@Little_Cake_qwq 一个香香软软的小蛋糕（一口吃掉
@Little_Cake_qwq 一个香香软软的小蛋糕（一口吃掉
@Little_Cake_qwq 一个香香软软的小蛋糕（一口吃掉
@Little_Cake_qwq 一个香香软软的小蛋糕（一口吃掉
@Little_Cake_qwq 一个香香软软的小蛋糕（一口吃掉
@Little_Cake_qwq 一个香香软软的小蛋糕（一口吃掉
@Little_Cake_qwq 一个香香软软的小蛋糕（一口吃掉

*/