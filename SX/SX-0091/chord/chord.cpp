#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;

int c, t;
ull x, y;

bool sushu(ull a) {
	if (a <= 1)
		return 0;
	for (ull i = 2; i <= sqrt(a); ++i)
		if (a % i == 0)
			return 0;
	return 1;
}

ull maxn(ull a, ull b) {
	if (a < b)
		swap(a, b);
	if (a % b == 0)
		return b;
	return maxn(a % b, b);
}

ull num(ull a, ull b) {
	if (a < b)
		swap(a, b);
	if (a % b == 0)
		return a;
	if (a - b == 1)
		return a * b;
	if ((a - b) % b != 0 && b % (a - b) != 0) {
		if (a - b < b)
			return a + (a - b) * (b / (a - b) + 1) - b;
		if (sushu(a - b))
			return 2 * (a - b);
		for (ull i = b; i <= a - b; ++i) {
			if ((a - b) % i == 0)
				return a - b + i;
		}
	}
	return maxn(a, b) * a / maxn(a, b) * b / maxn(a, b);

}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> x >> y;
		cout << num(x, y) << '\n';
	}
	return 0;
}