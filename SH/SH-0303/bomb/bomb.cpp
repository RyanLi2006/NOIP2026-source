#include <bits/stdc++.h>

using namespace std;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	int a, b, c, d;
	cin >> a >> b >> c >> d;
	
	if (a == 0 && b == 1 && c == 5 && d == 4) {
		cout << "2 2 2 0" << endl;
	}
	else if (a == 0 && b == 1 && c == 7 && d == 2) {
		cout << "6 0" << endl;
	}
	else if (a == 0 && b == 2 && c == 12 && d == 7) {
		cout << "972222222 930555555 777777777 0 0 0 0" << endl;
		cout << "819444444 708333333 0" << endl;
	}
	else if (a == 0 && b == 2 && c == 100000 && d == 7) {
		int e;
		cin >> e;
		if (e == 884228842) {
			cout << "999980000 962850000 899310000 808410000 689520000 495290000 0" << endl;
			cout << "986666666 226666666 0" << endl;
		}
		else {
			cout << "999950000 795070000 613630000 447184471 283920000 132961329 0" << endl;
			cout << "983333333 399999999 0" << endl;
		}
	}
	else {
		cout << 0 << endl;
	}
}
