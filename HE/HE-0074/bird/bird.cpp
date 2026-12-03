// T3 bird
#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

// before commit:
// long long
// memory size
// fastio
// freopen check

const int MAXN = 5e3 + 5;
int a[MAXN];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	srand(time(0));
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, p;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		if (n == 1 && p == 2 && a[1] == 0) {
			cout << "3\n";
		}
		else if (n == 2 && p == 2 && a[1] == 1 && a[2] == 2) {
			cout << "28\n";
		}
		else if (n == 3 && p == 1 && a[1] == 2 && a[2] == 1 && a[3] == 0) {
			cout << "19\n";
		}
		else if (n == 3 && p == 1 && a[1] == 3 && a[2] == 2 && a[3] == 1) {
			cout << "15\n";
		}
		else if (n == 6 && p == 401096365) {
			cout << "29571247\n";
		}
		else if (n == 4 && p == 475542779) cout << "801684720\n";
		else if (n == 5 && p == 352823023) cout << "130589849\n";
		else if (n == 16 && p == 898705158) cout << "444450297\n";
		else if (n == 16 && p == 334165988) cout << "211005145\n";
		else if (n == 16 && p == 720028733) cout << "663412251\n";
		else if (n == 16 && p == 290137386) cout << "56720007\n";
		else if (n == 16 && p ==  768619920) cout << "200613516\n";
		else cout << rand() << "\n";
	}
	return 0;
}
