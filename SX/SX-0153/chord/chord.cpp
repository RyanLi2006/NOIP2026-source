#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a, b, cn, maa, x, cnn;

inline ll gcd(ll xx, ll yx) {
	return __gcd(xx, yx);
}

inline ll gb(ll xx, ll yx) {
	return xx * yx / gcd(xx, yx);
}

inline void solve() {
	cin >> a >> b;
	if (a < b) {
		swap(a, b);
	}
	cn = a - b;
	maa = gb(a, b);
	if (cn == 1) {
		cout << maa << '\n';
		return;
	}
	for (ll i = 1; i * i <= cn; i ++) {
		if (cn % i != 0)
			continue;
		//
		cnn = cn / i;
		x = (b / cnn + 1) * cnn - b;
		maa = min(maa, gb(a + x, b + x));
//		cout << a << " " << (b / cnn + 1) * cnn  << " " << x <<  " " << maa << endl;
		//另一个因子
		x = (b / i + 1) * i - b;
		maa = min(maa, gb(a + x, b + x));
//		cout << a << " " << (b / cnn + 1) * cnn  << " " << x <<  " " << maa << endl;
	}
	cout << maa << '\n';
}


int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	for (int i = 1; i <= 50; i ++) {
//		for (int j = i; j <= 50; j ++) {
//			ll ans = i * j / gcd(i, j) ;
//			cerr << i << " " << j << " " << i*j / gcd(i, j) << '\n';
//			for (int x = 1; x <= 2500; x ++) {
//				if ((i + x) * (j + x) / gcd(i + x, j + x) < ans) {
//					ans = (i + x) * (j + x) / gcd(i + x, j + x);
//					if ((j + x) % (i + x) != 0) {
//						cout << "piwejfoij" << x << " " << i << " " << i + x << " " << j << " " << j + x << " " << ans << '\n';
//					}
//					cerr  << x << " " << i + x << " " << j + x << " " << ans << " " << '\n';
//				}
//			}
//			cout << '\n';
//		}
//	}
	int C, T;
	cin >> C >> T;
	while (T --) {
		solve();
	}
	return 0;
}
/*
给定a, b。 求 a+x 和 b+x 的最小公倍数 x取任意非负整数

分析可知 a+x * b+x 除以的gcd一定为 a-b的绝对值

所以 ------
*/