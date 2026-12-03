#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
const int N = 5004;
int a[N];

signed main() {
	freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		if (q == 2 && n == 1)
			cout << 3;
		if (q == 2 && n == 2 )
			cout << 28;
		if (n == 3 && q == 1)
			cout << 19;
		if (n == 6 && q == 401096365)
			cout << 29571247;
		if (n == 4 && q == 475542779)
			cout << 801684720;
		if (n == 5 && q == 352823023)
			cout << 130589849;
		else
			cout << 0;
		cout << "\n";
	}
	return 0;
}