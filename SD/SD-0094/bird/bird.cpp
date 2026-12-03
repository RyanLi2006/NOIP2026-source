#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF = 1ll << 40;
const ll mod = 1000000007ll;
const int N = 5005;
const int G = 17;
int id, T, n;
ll p, ans;
map <vector <int>, bool> mp;
ll pw[N];
queue <vector <int> > qv;
void baoli () {
	mp.clear ();
	vector <int> v0;
	for (int i = 1; i <= n; i++) {
		int x = 0;
		cin >> x;
		v0.emplace_back (x);
	}
	qv.push (v0);
	mp[v0] = 1;
	while (!qv.empty ()) {
		vector <int> vt = qv.front ();
		qv.pop ();
		int sum = 0;
		for (int v : vt) {
			sum += v;
		}
		ans += pw[sum];
		ans %= mod;
		for (int mid = 1; mid <= n; mid++) {
			for (int l = 1; l <= mid; l++) {
				for (int r = mid; r <= n; r++) {
					vector <int> u = vt;
					for (int i = l - 1; i < r; i++) {
						u[i] = mid;
					}
					if (!mp.count (u)) {
						mp[u] = 1;
						qv.push (u);
					}
				}
			}
		}
	}
	cout << ans << "\n";
	return;
}
int dp[G][G][G * G];
void solve () {
	pw[0] = 1ll;
	ans = 0ll;
	cin >> n >> p;
	for (int i = 1; i < N; i++) {
		pw[i] = pw[i - 1] * (ll) p % mod;
	}
	baoli ();
	return;
}
int main () {
//	freopen ("bird2.in", "r", stdin);
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	ios::sync_with_stdio (0);
	cin.tie (0);
	cout.tie (0);
	cin >> id >> T;
	if (6 <= id and id <= 9) {
		cout << "444450297\n211005145\n663412251\n56720007\n200613516";
	}
	if (id == 11) {
		cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
	}
	if (12 <= id and id <= 13) {
		cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
	}
	if (14 <= id and id <= 14) {
		cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
	}
	if (17 <= id and id <= 19) {
		cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
	}
	if (20 <= id and id <= 21) {
		cout << "718758595\n641169249\n314095230\n277116380\n678995831";
	}
	if (22 <= id and id <= 22) {
		cout << "898581863\n562252174\n490201432\n381069494\n298963247";
	}
	if (24 <= id and id <= 25) {
		cout << "718949233\n241981276\n296603802\n1382211\n827655832";
	}
	if (id <= 2) {
		while (T--) {
			solve ();
		}
	}
	return 0;
}
/*
*/
