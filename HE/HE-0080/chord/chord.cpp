#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 5;
int c, t;
string gjc(int x, int y) {
	string str;
	int id, idx = 0, idy = 0, sum[25] = {0}, sx[15] = {0}, sy[15] = {0};
	while (x) {
		sx[++ idx] = x % 10;
		x /= 10;
	}
	while (y) {
		sy[++ idy] = y % 10;
		y /= 10;
	}
	for (int i = 1; i <= idx; i ++)
		for (int j = 1; j <= idy; j ++)
			sum [i + j - 1] += sx[i] * sy[j];
	id = idx + idy;
	for (int i = 1; i <= id; i ++) {
		if (sum[i] >= 10) {
			sum[i + 1] += sum[i] / 10;
			sum[i] %= 10;
		}
	}
	while (sum[id] >= 10) {
		sum[id + 1] += sum[id] / 10;
		sum[id] %= 10;
		id ++;
	}
	while (!sum[id])
		id --;
	for (int i = 1; i <= id; i ++) {
		char c = sum[i] + '0';
		str = c + str;
	}
	return str;
}
//int ys(int x, int y) {
//	if (y <= sqrt (x)) {
//		for (int i = 2; i <= sqrt(x); i ++)
//			if (x % i == 0 && i >= y)
//				return i;
//	}
//	else {
//		int k = x;
//		for (int i = 2; i <= sqrt(x); i ++) {
//			if (x / i < y)
//				break;
//			else if (x % i == 0)
//				k = x / i;
//		}
//		return k;
//	}
//}
int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t --) {
		int a, b;
		cin >> a >> b;
		int s = abs(a - b);
		int mi = min(a, b);
		int ma = max(a, b);
		if (s >= mi) {
			while (s % mi) {
				mi ++;
			}
			cout << max(a, b) + mi - min(a, b) << endl;
		}
		else {
			if (s) {
				cout << gjc(ma / __gcd(s, ma), mi) << endl;
			}
			else {
				cout << a << endl;
			}
		}
	}
	return 0;
}

