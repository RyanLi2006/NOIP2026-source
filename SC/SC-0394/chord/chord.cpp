#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll chordt[105][2];

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c = 0, t = 0;
	ll chazhi[105] = {0};
	ll temp0[105] = {0};
	ll temp1[105] = {0};
	cin >> c >> t;
	for (int i = 0; i < t; i++) {
		for (int j = 0; j < 2; j++) {
			cin >> chordt[i][j];
		}
	}
	for (int i = 0; i < t; i++) {
		chazhi[i] = chordt[i][1] - chordt[i][0];
	}
	for (int i = 0; i < t; i++) {
		if (chordt[i][0] == chordt[i][1]) {
			cout << chordt[i][0] << "\n";
		} else if (abs(chordt[i][1] - chordt[i][0]) == 1) {
			cout << chordt[i][0]*chordt[i][1] << "\n";
		} else if (chordt[i][1] % chordt[i][0] == 0) {
			cout << chordt[i][1] << "\n";
		} else if (chordt[i][0] % chordt[i][1] == 0) {
			cout << chordt[i][0] << "\n";
		} else if (16 <= c && c <= 18) {
			if (abs(chazhi[i]) < chordt[i][0] && abs(chazhi[i]) < chordt[i][1]) {
				cout << (chordt[i][1] / abs(chazhi[i]) + 1)*(chordt[i][0] / abs(chazhi[i]) + 1)*abs(chazhi[i]) << "\n";
			} else {
				cout << 2 * abs(chazhi[i]) << "\n";
			}
		} else {
			temp0[i] = chordt[i][0];
			temp1[i] = temp0[i] + chazhi[i];
			while (temp0[i] % temp1[i] != 0 && temp1[i] % temp0[i] != 0) {
				temp0[i]++;
				temp1[i]++;
			}
			if (temp0[i] % temp1[i] == 0) {
				cout << temp0[i] << "\n";
			} else if (temp1[i] % temp0[i] == 0) {
				cout << temp1[i] << "\n";
			}
		}
	}
	return 0;
}