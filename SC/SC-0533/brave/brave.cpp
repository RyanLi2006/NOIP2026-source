#include <bits/stdc++.h>
#define ll long long
#define rep(i, j, k) for(int i=j; i<=k; i++)
#define dow(i, j, k) for(int i=j; i>=k; i--)
using namespace std;
const int N = 5e5 + 10;
const int M = 20;
const ll mod = 1e9 + 7;
int c, t;
int n, q;
ll a[N], x[N], pre[N];
ll mx[N << 2];
void build(int id, int l, int r) {
	if (l == r) {
		mx[id] = a[l] - pre[l - 1];
		return ;
	}
	int mid = (l + r) >> 1;
	build(id << 1, l, mid); build(id << 1 | 1, mid + 1, r);
	mx[id] = max(mx[id << 1], mx[id << 1 | 1]);
}
int qry(int id, int l, int r, ll x) {
	if (l == r) return l;
	int mid = (l + r) >> 1;
	if (mx[id << 1] > x) return qry(id << 1, l, mid, x);
	else if (mx[id << 1 | 1] > x) return qry(id << 1 | 1, mid + 1, r, x);
	else return n + 1;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> c >> t;
//	t = 1;
	if (15 <= c && c <= 17) {///////////
		while (t--) {
			cin >> n >> q;
			rep(i, 1, n) cin >> a[i];
			rep(i, 1, n) cin >> x[i];
			rep(i, 1, n) pre[i] = pre[i - 1] + a[i];
			build(1, 1, n);
			while (q--) {
				ll b, y, r; cin >> b >> y >> r;
				int pos = qry(1, 1, n, b);
				pos--;
			//	cerr << pos << "\n";
				int L = 1, R = pos;
				ll ans = b;
				while (L <= R) {
					int mid = (L + R) >> 1;
					if (x[mid] - y <= r) {
					// 	if (b + pre[mid] < 0) cerr << pre[mid] << "\n";
						ans = b + pre[mid], L = mid + 1;
					//	if (ans < 0) cerr << "ans: " << ans << " " << b + pre[mid] << "\n";
					}
					else R = mid - 1;
				}
			//	if (ans < 0) {
			//		cerr << pos << " " << R << "\n";
			//	}
				if (q) cout << ans << " ";
				else cout << ans;
			//	if (q <= 200000 - 1000) break;
			}
			cout << "\n";
		}
		return 0;
	}
	while (t--) {
		cin >> n >> q;
		rep(i, 1, n) cin >> a[i];
		rep(i, 1, n) cin >> x[i];
	//	rep(i, 1, n) cout << a[i] << " ";
	//	cout << "\n";
	//	rep(i, 1, n) cout << x[i] << " ";
	//	cout << "\n";
		while (q--) {
			ll b, y, r; cin >> b >> y >> r;
		//	cout << b << " " << y << " " << r << "\n";
			int pos = lower_bound(x + 1, x + n + 1, y) - x;
		//	cerr << "pos: " << pos << "\n";
			int L = pos - 1, R = pos;
			int dir = 1;//0:LEFT1:RIGHT
			ll sum = 0;
			ll lst = y;
			while (sum <= r) {
				if (b < a[L] && b < a[R]) break;
				if (dir == 1) {
					if (R <= n) {
						bool f = 1;
						while (R <= n) {
							if (b >= a[R]) {
								b += a[R];
							//	cout << "R: " << R << " " << "b: " << b << "\n";
								if (sum + x[R] - lst <= r) {
									sum += x[R] - lst;
								} else {
									b -= a[R];
									f = 0;
									break;
								}
								lst = x[R];
								R++;
							} else {
								if (sum + x[R] - lst <= r) {
									sum += x[R] - lst;
								} else {
									f = 0;
								}
								lst = x[R];
								break;
							}
						}
						if (!f) break;
						if (R <= n) dir = 0;
					} else break;
				} else {
					if (L >= 1) {
						bool f = 1;
						while (L >= 1) {
							if (b >= a[L]) {
								b += a[L];
							//	cout << "L: " << L << " " << "b: " << b << "\n";
								if (sum + lst - x[L] <= r) {
									sum += lst - x[L];
								} else {
									b -= a[L];
									f = 0;
									break;
								}
								lst = x[L];
								L--;	
							} else {
								if (sum + lst - x[L] <= r) {
									sum += lst - x[L];
								} else {
									f = 0;
								}	
								lst = x[L];
								break;
							}
						}
						if (!f) break;
						if (L >= 1) dir = 1;
					} else break;
				}
			}
			if (q) cout << b << " ";
			else cout << b;
		//	if (b == 28 && q == 3) return 0;
		}
		cout << "\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2



0 1
5 1
1 2 3 4 5
1 2 3 4 5
1 0 2
*/