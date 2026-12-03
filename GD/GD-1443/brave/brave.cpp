#include<bits/stdc++.h>
using namespace std;

using ll = long long;
const int maxn = 5e5 + 5;

ll C, T, n, q, x[maxn], val[maxn];

void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i ++) {
		cin >> val[i];
	}
	for(int i = 1; i <= n; i ++) {
		cin >> x[i];
	}
	while(q --) {
		ll b, y, tm;
		cin >> b >> y >> tm;
		if(y > x[n]) {
			cout << b << ' ';
			continue;
		}
		ll l = lower_bound(x + 1, x + n + 1, y) - x - 1;
		ll r = lower_bound(x + 1, x + n + 1, y) - x, nowx = y, nowb = b, d = 1;
		if(y < x[1])
			l = 0;
	
		while(tm >= 0) {
			if(nowb < val[l] && nowb < val[r]) {
				cout << nowb << ' ';
				break;
			}
			if(d == 1) {
				ll dis = x[r] - nowx;
				if(r > n || tm - dis < 0) {
					cout << nowb << ' ';
					break;
				}
				tm -= dis;
				nowx = x[r];
				if(nowb >= val[r]) {
					nowb += val[r];
					r ++;
				} else {
					d ^= 1;
				}
			} else {
				ll dis = nowx - x[l];
				if(l < 1 || tm - dis < 0) {
					cout << nowb <<  ' ';
					break;
				}
				tm -= dis;
				nowx = x[l];
				if(nowb >= val[l]) {
					nowb += val[l];
					l --;
				} else {
					d ^= 1;
				}
			}
		}
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll C, T;
	cin >> C >> T;
	while(T --) {
		solve();
		cout << '\n';
	}
	return 0;
}
