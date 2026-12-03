#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define st first
#define nd second
int mian ();	signed main () { mian();	return 0; }

const int N = 5e5 + 7;
struct Node1 { int a, x; };
struct Node2 { int b, y, r; }; 
vector<Node1> boss(N);
vector<Node2> test(N);

int c;
void solve () {
	int n, m;
	cin >> n >> m;
	map<int, int> _map;
	for (int i = 1; i <= n; ++i) cin >> boss[i].a;
	for (int i = 1; i <= n; ++i) { cin >> boss[i].x; _map[boss[i].x] = i; }
	for (int i = 1; i <= m; ++i) cin >> test[i].b >> test[i].y >> test[i].r;
	
	for (int i = 1; i <= m; ++i) {
		Node2 t = test[i];	int d = 1;
		while (t.r > 0) {
			t.r --;
			t.y += d;
			if (_map.find(t.y) != _map.end() && _map[t.y]) {
				if (t.b >= boss[_map[t.y]].a) {
					t.b += boss[_map[t.y]].a;
					_map[t.y] = 0;
				}
				else d = 0 - d;
			}
		}
		cout << t.b << ' ';
	}
	cout << endl;
}

int mian () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);	// this is my last "brave"...
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T;	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}

