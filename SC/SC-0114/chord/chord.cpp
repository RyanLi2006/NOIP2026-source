#include <bits/stdc++.h>
using std::cin;
using std::cout;
using std::max;
using std::min;
using std::swap;
#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
using ll = long long;
ll Gcd(ll a, ll b) {
	if (!b) return a;
	return Gcd(b, a % b);
}
ll Lcm(ll a, ll b) {
	return a / Gcd(a, b) * b;
}
ll a, b;
ll d;
void Try() {
	cin >> a >> b; if (a < b) swap(a, b);
	d = a - b;
	if (a - b == 1) {
		cout << Lcm(a, b) << '\n';
		return;
	}
	ll best = Lcm(a, b);
	cout << 0 << ' ' << best << '\n';
	for (int i = 1; i <= 100000000; ++i) {
		ll res = Lcm(a + i, b + i);
		if (res < best) {
			cout << i << ' ' << res << '\n';
			best = res;
		}
	}
}
// d = 99999990
// ans = 110d
//     99999899
ll best;
void Update(ll k) {
	if (d / k < b) return;
	best = min(best, d / k * (k + 1));
}
void Solve() {
	cin >> a >> b;
	if (a < b) swap(a, b);
	if (a == b || a - b == 1) {
		cout << Lcm(a, b) << '\n';
		return;
	}
	d = a - b;
	best = Lcm(b, b + d);
	if (d > b) {
		for (int i = 1; i * i <= d; ++i) {
			if (d % i != 0) continue;
			Update(i);
			Update(d / i);
		}
		cout << best << '\n';
		return;
	}
	else if (d == b) {
		cout << 2 * b << '\n';
	}
	else { // d < b
		ll k = (b / d + (b % d ? 1 : 0));
		cout << d * k * (k + 1) << '\n';
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c, t = 1;
	for (cin >> c >> t; t--; ) {
		Solve();
	}
	return 0;
}

/*
我这个题没做对，对吗？
哎，高二压力真大。

欢迎大家来到 cdsszx wmxq

Please follow my luogu account  Rich1
（我怕不是在丢脸吧）
如果可以的话我们可以在 Github 上相见哦：Rich-segment-tree


此情可待成追忆，只是当时已惘然。
早岁那知世事艰！

我知道自己很菜，甚至比不过那些比我小 3 岁的同志。

我还觉得自己挺惨的，接触 C++ 从 5 年级开始，7 年了。
5 6 年级的学习成果可以忽略不计，7 8 年级的时候疫情彻底
打破了我的学习节奏并且当时的老师非常之水。

直到 9 年级碰到 why，他是真牛，我至今都这么认为。
一个暑假我很明显感觉到自己的提升。但也仅此而已。

10 年级停了课，也很有效果。
11 年级的我，太累太累了，每当我想要在周末搞点文化课，
信息就会占掉我的一天，效率也不高。
并且持续了 3 个月了。

总的算下来，我真正学习 C++ 的时间有几何？2 年左右吧。

我知道没办法，但真的很无力。
虽然最近的生物 98 pts 年级第一，
化学 82 pts 年级 18（这个记不清了）也没有让我开心一点

希望 AFO 后，我也能解脱吧。
看着同学们的周末哪怕要补课，也是自由的，
我突然发现：
自由的空气是多么珍贵。

祝弟弟妹妹们 AK 一氧化氮知识产权（NOIP）！
*/
