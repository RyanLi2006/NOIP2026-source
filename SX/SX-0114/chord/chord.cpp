#include <bits/stdc++.h>
using namespace std;

//long long getgcd(long long a, long long b) {
//	if (a == 0) {
//		return b;
//	}
//	return getgcd(a % b, b);
//}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int C, T;
	cin >> C >> T;

	while (T--) {
		long long a, b;
		cin >> a >> b;

		if (a == b) {
			cout << a << "\n";
			continue;
		}

		if (a > b) {
			swap(a, b);
		}
		if (a == b - 1) {
			cout << a*b << "\n";
			continue;
		}
		if (b % a == 0) {
			cout << b << "\n";
			continue;
		}

		long long newa = b - a;
		if (newa >= a) {

			int t = 2;
			while (newa / t >= a) {
				if (newa % t == 0) {
					newa /= t;
				}
				t++;
			}
			long long adup = newa - a;
			long long newb = b + adup;

			cout << min(newb, a *b) << "\n";
		} else {

			long long minn = LLONG_MAX;
			for (long long x = 0; x <= b - a; x++) {
				long long na = a + x;
				long long nb = b + x;
				long long gcdnum = __gcd(na, nb);
				long long rwnum = (na / gcdnum) * (nb / gcdnum);
				long long nwnum = rwnum * gcdnum;
				minn = min(minn, nwnum);
			}

			cout << min(minn, a *b) << "\n";
		}
//		else {
//			for (long long x = 1; x; x++) {
//				if (getgcd(a + x, b + x) != 1) {
//					a += x;
//					b += x;
//					gcdnum = __gcd(a, b);
//
//					break;
//				}
//			}
//
//			long long rwnum = (a / gcdnum) * (b / gcdnum);
//			long long nwnum = rwnum * gcdnum;
//
//			cout << min(nwnum, a *b) << "\n";
//		}
	}

	return 0;
}
//1
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999

//2
//0 4
//1 1
//1000 1
//4 13
//999 1000

//和CSP-S一样，考的一点也不顺
//第一题都没做出来，第二题更别说了
//好无力
//我不甘心
//明年我还要再来一次
//我的能力绝对不会止步于此！