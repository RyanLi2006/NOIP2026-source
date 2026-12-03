#include <bits/stdc++.h>

using namespace std;
using ll = long long;

struct S {
	ll a, x;
} s[100005];
bool kill[100005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0); cin.tie(0);
	
	int c, t;
	
	cin >> c >> t;
	
	while (t--) {
		int n, q;
		cin >> n >> q;
		
		for (int i = 1; i <= n; i++) cin >> s[i].a;
		for (int i = 1; i <= n; i++) cin >> s[i].x;
		
		while (q--) {
			ll b, y, j;
			cin >> b >> y >> j;
			
			ll l, r;
			l = 1;
			r = n;
			
			ll next_s = 0;
			while (l != r) {
				ll mid = (l + r) >> 1;
				if (s[mid].x > y) {
					next_s = mid;
					r = mid;
				} else {
					l = mid + 1;
				}
			}
			
			
			if (!next_s) {
				if (s[l].x > y) {
					next_s = l;
				} else {
					cout << b;
					if (q) cout << ' ';
					continue;
				}
			}
			ll last_a, next_a;
			next_a = s[next_s].a;
			last_a = (next_s > 0 ? s[next_s - 1].a : 0);
			int lr = 1;
			while (j--) {
				y += lr;
				ll x = s[next_s].x;
				
				if (x == y) {
					if (b >= next_a) {
						b += next_a;
					    kill[next_s] = true;
					}
					else lr *= -1;
					
					do {
						next_s += lr;
					} while (kill[next_s]);
					if (next_s < 1 || next_s > n || (b < last_a && b < next_a)) break;
					last_a = next_a;
					next_a = s[next_s].a;
				}
				
			}
			cout << b;
			if (q) cout << ' ';
		    fill(kill + 1, kill + (sizeof(kill[1]) * n) + 1, false);
		}
		if (t) cout << '\n';
	}

	return 0;
}