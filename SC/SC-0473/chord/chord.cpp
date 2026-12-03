/*
给定 a, b 可以钦定 x，最小化 lcm(a + x, b + x)，
求此最小值，多测。 
首先 lcm(A, B) = A * B / gcd(A, B)
所以我们要最小化 (a + x) * (b + x) / gcd(a + x, b + x)
又因为 gcd(x, y) | (x - y)
所以显而易见的是 最后除掉的数字一定是 a - b 的因子
那么可以枚举 gcd(a + x, b + x) = t 然后最小化 x
于是 x = b - (b % t) 是最小的取值
时间复杂度 \sqrt V * T 可以通过，注意细节 
感觉不妙，记得回来对拍 
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
int C, T, n, m, ans;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while (T--) {
		cin >> n >> m, ans = n * m / __gcd(n, m);
		if (n < m) swap(n, m);
		for (int i = 1, x; i * i <= (n - m); ++i)
			if ((n - m) % i == 0) {
				x = i - m % i;
				if (x == i) x = 0;
				ans = min(ans, (n + x) * (m + x) / i);
				x = ((n - m) / i) - m % ((n - m) / i);
				if (x == ((n - m) / i)) x = 0; 
				ans = min(ans, (n + x) * (m + x) / ((n - m) / i));
			}
		cout << ans << '\n';
	}
	return 0;
}