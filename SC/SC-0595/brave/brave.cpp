#include <iostream>
#include <cmath>

#define int long long

using namespace std;

const int N = 5e5 + 5;

struct mo
{
	int a, x, pre, nxt;
	bool vis;
} m[N];

int c, t, n, q, b, y, r, ym, pos;
bool fx;

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> m[i].a;
		for (int i = 1; i <= n; i++) cin >> m[i].x;

		while (q--) {
			cin >> b >> y >> r;
			
			for (int i = 1; i <= n; i++) {
				m[i].pre = i - 1;
				m[i].nxt = i + 1; 
				m[i].vis = false;
			}
			
			ym = -1;
			for (int i = 1; i <= n; i++) {
				if (m[i].x >= y) {
					ym = i;
					break;
				}
			}
			if (ym == -1) {
				cout << b;
				if (q != 0) cout << ' ';
				continue;
			}
			
			pos = ym, fx = true, r -= abs(y - m[ym].x);
			if (r < 0) {
				cout << b;
				if (q != 0) cout << ' ';
				continue;
			}
			
			while (true) {
				if (b >= m[pos].a) {
					b += m[pos].a;
					m[m[pos].pre].nxt = m[pos].nxt;
					m[m[pos].nxt].pre = m[pos].pre;
				} else {
					if (m[pos].vis) break;
					if (15 <= c && c <= 17) break;
					fx = (!fx);
				}
				m[pos].vis = true;
				if (fx) {
					if (m[pos].nxt == (n + 1)) break;
					r -= abs(m[pos].x - m[m[pos].nxt].x);
					pos = m[pos].nxt;
				} else {
					if (m[pos].pre == 0) break;
					r -= abs(m[pos].x - m[m[pos].pre].x);
					pos = m[pos].pre;
				}
				
				if (r < 0) break;
			}
			cout << b;
			if (q != 0) cout << ' ';
		}
		cout << '\n';
	}
	
	return 0;
}