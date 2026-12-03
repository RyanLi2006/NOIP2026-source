#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define pii pair<int, int>
using namespace std;

const int INF = 0x3f3f3f3f;
const int N = 1e7 + 10;

int a1[N];

void solve() {
	int a, b;
	cin >> a >> b;
	//a == b
	if (a == b) {
		cout << a << endl;
		return;
	}
	//a % b == 0
	if (a % b == 0) {
		cout << a << endl;
		return;
	} else if (b % a == 0) {
		cout << b << endl;
		return;
	}
	//a - b == 1
	if (abs (a - b) == 1) {
		cout << a * b << endl;
		return;
	}
	//number_ab
	int dif = abs (a - b);
	int mx = max (a, b);
	int mi = min (a, b);

	int j = 0;
	for (int i = 1; i * i <= dif; i ++) {
		if (dif % i == 0) {
			j ++;
			a1[j] = i;
			j ++;
			a1[j] = dif / i;
		}
	}
	sort(a1 + 1, a1 + j + 1);
	int x1 = -1;
	int left = 1, right = j;
	int mid = (left + right) / 2;
	int ok = 0;
	while (a1[mid] < mi || a1[mid - 1] >= mi) {
		if (left > right) {
			ok = -1;
			break;
		}
		if (a1[mid] < mi) {
			left = mid + 1;
			mid = (left + right) / 2;
		} else if (a1[mid] > mi) {
			right = mid;
			mid = (left + right) / 2;
		}

	}
	if (ok == 0) {
		x1 = a1[mid] - mi;
	}

	if (((a + x1) % (b + x1) == 0 || (b + x1) % (a + x1) == 0) && x1 >= 0) {
		cout << mx + x1 << endl;
		return ;
	}
	//min_number_a1b1
	cout << a*b << endl;
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int t = 1, c = 0;
	cin >> c >> t;
	while (t --) {
		solve();
	}
	return 0;
}
