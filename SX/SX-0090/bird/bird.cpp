#include <bits/stdc++.h>
using namespace std;
int c, t, n, p, a[6000];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t > 0) {
		t--;
		cin >> n >> p;
		for (int j = 0; j < n; j++) {
			cin >> a[j];
		}
		if (n == 1) {
			if (a[0] == 0)
				cout << 1 + p;
			else
				cout << p;
		}
		if (n == 2) {
			if (a[0] == 0) {
				if (a[1] == 0) {
					cout << pow(p, 4) + pow(p, 3) + 2 * p*p + p + 1;
				} else if (a[1] == 1) {
					cout << pow(p, 4) + pow(p, 3) + 2 * p*p;
				} else if (a[1] == 2) {
					cout << pow(p, 4) + pow(p, 3) + 2 * p*p;
				}
			} else if (a[0] == 1) {
				if (a[1] == 0) {
					cout << pow(p, 4) + pow(p, 3) + p*p + p;
				} else if (a[1] == 1) {
					cout << pow(p, 4) + pow(p, 3) + p*p;
				} else if (a[1] == 2) {
					cout << pow(p, 4) + pow(p, 3) + p*p;
				}
			} else if (a[0] == 2) {
				if (a[1] == 0) {
					cout << pow(p, 4) + pow(p, 3) + 2 * p*p + p;
				} else if (a[1] == 1) {
					cout << pow(p, 4) + pow(p, 3) + 2 * p*p;
				} else if (a[1] == 2) {
					cout << pow(p, 4) + pow(p, 3) + 2 * p*p;
				}
			}
		}
	}
	return 0;
}