//Auth:Zhangshujun
#include<bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int, int>;
using tup = tuple<int, int, int>;
void solve() {
	int a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	int delta = b - a;
	int up = sqrt(delta);
	int ans = a / __gcd(a, b) * b;
	auto calc = [&](int g) {
		int x = ((a + g - 1) / g) * g - a;
		return (a * b + (a + b) * x + x * x) / g;
	};
	for (int g = 1; g <= up; ++g) {
		if (delta % g) continue;
		ans = min(ans, calc(g));
		ans = min(ans, calc(delta / g));
	}
	cout << ans << '\n';
}
signed main() {
#ifndef DEBUG
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
#else
	int zhangTimSt = clock();
#endif
	int c, T;
	cin >> c >> T;
	while (T--) solve();
#if DEBUG
	int zhangTimEd = clock();
	cerr << "TimeUse: " << 1.0 * (zhangTimEd - zhangTimSt) / CLOCKS_PER_SEC << "s\n";
#endif
}
/*、
钦定 a < b
lcm(a + x, b + x)
= (a +x)(b+x)/gcd(a+x,b+x)
=(ab + (a+b)x+x^2)/gcd(a + x, b-a)
分子单调递增，gcd不变的情况下，越小越好
枚举b-a的每个因数作为最大公因数，同时找到符合条件的最小x，更新即可
时间复杂度o(T\sqrt(n)logV) = 4e7，可以通过
9:14
testcase 1
TimeUse: 0s
正在比较文件 .\CHORD\chord1.out 和 .\CHORD\CHORD1.ANS
FC: 找不到差异

testcase 2
TimeUse: 0s
正在比较文件 .\CHORD\chord2.out 和 .\CHORD\CHORD2.ANS
FC: 找不到差异

testcase 3
TimeUse: 0s
正在比较文件 .\CHORD\chord3.out 和 .\CHORD\CHORD3.ANS
FC: 找不到差异

testcase 4
TimeUse: 0s
正在比较文件 .\CHORD\chord4.out 和 .\CHORD\CHORD4.ANS
FC: 找不到差异

testcase 5
TimeUse: 0s
正在比较文件 .\CHORD\chord5.out 和 .\CHORD\CHORD5.ANS
FC: 找不到差异

testcase 6
TimeUse: 0s
正在比较文件 .\CHORD\chord6.out 和 .\CHORD\CHORD6.ANS
FC: 找不到差异

请按任意键继续. . .
开始对拍
*/