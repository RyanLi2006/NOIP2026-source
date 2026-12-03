#include <bits/stdc++.h>
#define N 600005 
#define lc(x) (x << 1)
#define rc(x) (x << 1 | 1)
#define fst first
#define scd second
#define endl '\n' 
using namespace std;
using ll = long long;
using PII = pair<int, int>;
int c, t, n, q, a[N], x[N], b, y;
ll r;
void solve();
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	cin >> c >> t;
	while (t--) solve();
	return 0;
} 
void solve(){
	cin >> n >> q;
	queue<PII> rep;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= q; i++) {
		cin >> b >> y >> r;
		int facing = 1;
		int pos = upper_bound(x + 1, x + n, y) - x;
		while(r) {
			if (y > pos && facing == 1) break;
			if (y <= 0 && facing == -1) break;
			r -= abs(y - pos);
			if (r < 0) break;
			y = pos;
			//cout <<"APOS" <<x[pos] <<"B_" << b  ;
			if (b >= a[pos]) b += a[pos], rep.push({pos, a[pos]}), a[pos] = 0;
			else facing *= -1;
			//cout <<" R " << r << " POS "<< pos << " B " << b << "FACING " << facing << endl;
			while(a[pos] == 0 && pos <= n && pos >= 0) pos += facing;
			if (pos >= n && a[pos] == 0 && facing == 1) break;
			if (pos <= 0 && a[pos] == 0 && facing == -1) break;
			if (pos >= n && a[pos] > b && facing == -1) break;
			if (pos <= 0 && a[pos] > b && facing == 1) break;
			//system("pause");
		}
		cout << b << ' ';
		while (!rep.empty()) a[rep.front().fst] = rep.front().scd, rep.pop();
	}
	cout << endl;
}
