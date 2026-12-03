#include <bits/stdc++.h>
using namespace std;
long long n, q;
bool tt = 1;

struct master {
	long long g = 0;
	long long x;
} b[500005], a[2000000005];

struct man {
	long long b;
	long long y;
	long long r;
} p;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> b[i].g;
		for (int i = 1; i <= n; i++)
			cin >> b[i].x;
		for (int i = 1; i <= n; i++)
			a[b[i].x + 1000000000].g = b[i].g;
		while (q--) {
			cin >> p.b >> p.y >> p.r;
			p.y += 1000000000;
			while (p.r > 0) {
				p.r --;
				if (tt == 1)
					p.y ++;
				else if (tt == 0)
					p.y --;
				if (p.b >= a[p.y].g) {
					p.b += a[p.y].g;
					a[p.y].g = 0;
					tt = 1;
				} else if (p.b < a[p.y].g)
					tt = 0;
			}
			cout << p.b << " " ;
		}
		cout << endl;
	}
	return 0;
}