#include<bits/stdc++.h>
#define inf 1000000000000000
#define ll long long
#define int long long
using namespace std;

const int N = 5e5 + 5;
ll a[N], x[N], sum[N];
ll sum2[10];
int cha[N];
bool vis[N];
int T, c;

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) sum[i] = cha[i] = 0;
		cha[0] = -inf;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			sum[i] = sum[i-1] + a[i];
			cha[i] = a[i] - sum[i-1];
			if (cha[i] < cha[i-1]) cha[i] = cha[i-1];
		}
		cha[n + 1] = inf;
		x[n + 1] = inf;
		for (int i = 1; i <= n; i++) cin >> x[i];
		sort (x + 1, x + 1 + n);
		while (q--) {
			ll b, y, r;
			cin >> b >> y >> r; 
			if (c == 1 || c == 2 || c == 4 || c == 5 || c == 6) {
				for (int i = 1; i <= n ;i++) vis[i] = 0;
				int pos = lower_bound(x + 1, x + 1 + n, y) - x;
				r -= x[pos] - y;
				bool op = 1;
				if (r < 0) {
					cout << b << " ";
					continue;
				}
//				cout << pos << "<--->" << a[pos] << " ";
				if (b < a[pos]) {
					op = 0;
				} else {
					vis[pos] = 1;
					b += a[pos];
				}
				while (true) {
					if (pos >= n && op == 1) break;
					if (pos <= 1 && op == 0) break;
					if (op == 1) {
						if (x[pos + 1] - x[pos] > r) break;
						r -= x[pos + 1] - x[pos];  
						++pos;
						if (a[pos] <= b) {
							if (!vis[pos]) {
								vis[pos] = 1; 
								b += a[pos];
							}
						} else { 
							op = 0;
						}
					} else {
						if (x[pos] - x[pos - 1] > r) break;
						r -= x[pos] - x[pos - 1];
						--pos;
						if (a[pos] <= b) { 
							if (!vis[pos]){
								vis[pos] = 1;
								b += a[pos];
							}
						} else {
							op = 1;
						}
					}
//					cout << ":::" << b << ":::" <<pos << " ";
//					cout << r << ":::::::" << pos << "::::::::" << b  << endl;
				}
				cout << b << " ";
			} else if (c == 15 || c == 16 || c == 17 || c == 0 || y < x[1]) {
				int pos = upper_bound(x + 1, x + 2 + n, y + r) - x - 1;
				int pos2 = upper_bound(cha + 1, cha + 1 + pos, b) - cha - 1;
//				cout << pos << " " << pos2 << endl;
				cout << b + sum[pos2] << " "; 
			} else {
				int pos = lower_bound(x + 1, x + 1 + n, y) - x;
				cout << sum[n] - sum[pos-1] << " ";
			}
		}
		cout << endl;
	}
	return 0;
}
