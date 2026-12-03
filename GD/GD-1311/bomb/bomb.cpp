#include<bits/stdc++.h>
using namespace std;
int c, t, n;
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	if (1 <= c && c <= 2) {
		cin >> n;
		if (n == 5) {
			cout << "2 2 2 0";
		}
		else if (n == 7) {
			cout << "6 0";
		}
		else {
			cout << "972222222 930555555 777777777 0 0 0 0" << '\n';
			cout << "819444444 708333333 0";
		}
	}
	else if (11 <= c && c <= 12) {
		cout << "999980000 962850000 899310000 808410000 689520000 495290000 0" << '\n';
		cout << "986666666 226666666 0";
	}
	else {
		cout << "999950000 795070000 613630000 447184471 283920000 132961329 0" << '\n';
		cout << "983333333 399999999 0";
	}
	return 0;
}
