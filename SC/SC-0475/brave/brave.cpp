#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10, inf = 1e15;
int st[21][N], st1[21][N], st2[21][N];
int a[N], lg2[N], x[N], s[N];
int nxt[N], pre[N];

int qmax(int l, int r) {
	if(l > r) swap(l, r);
	int g = lg2[r - l + 1];
	return max(st[g][l], st[g][r - (1 << g) + 1]);
}

int qmax1(int l, int r) {
	if(l > r) swap(l, r);
	int g = lg2[r - l + 1];
	return max(st1[g][l], st1[g][r - (1 << g) + 1]);
}

int qmax2(int l, int r) {
	if(l > r) swap(l, r);
	int g = lg2[r - l + 1];
	return max(st2[g][l], st2[g][r - (1 << g) + 1]);
}


void solve(int idx) {
	int n, T; cin >> n >> T;
	for(int i = 1; i <= n; i++) cin >> a[i], s[i] = a[i] + s[i - 1];
	for(int i = 1; i <= n; i++) cin >> x[i];
	x[0] = -inf, x[n + 1] = inf;
	for(int i = 1; i <= n; i++) {
		st[0][i] = a[i];
		st1[0][i] = a[i] - s[i - 1];
		st2[0][i] = a[i] + s[i];
	}
	for(int i = 1; i <= 20; i++) {
		for(int j = 1; j + (1 << i) - 1 <= n; j++) {
			st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
			st1[i][j] = max(st1[i - 1][j], st1[i - 1][j + (1 << (i - 1))]);
			st2[i][j] = max(st2[i - 1][j], st2[i - 1][j + (1 << (i - 1))]);
		}
	}
	// cout << qmax2(1, 1) << "\n";

	for(int i = n; i >= 1; i--) {
		int l = i + 1, r = n, res = 0;
		while(l <= r) {
			int mid = (l + r) / 2;
			if(qmax(i + 1, mid) > 2 * a[i]) {
				res = mid;
				r = mid - 1;
			}
			else l = mid + 1;
		}
		nxt[i] = res;
	} 
	for(int i = 1; i <= n; i++) {
		int l = 1, r = i - 1, res = 0;
		while(l <= r) {
			int mid = (l + r) / 2;
			if(qmax(mid, i - 1) > 2 * a[i]) {
				res = mid;
				l = mid + 1;
			}
			else r = mid - 1;
		}
		pre[i] = res;
	}
	// if(idx == 281) {
	// 	cerr << n << "\n";
	// 	for(int i = 1; i <= n; i++) cerr << a[i] << " ";
	// 	cerr << "\n";
	// 	for(int i = 1; i <= n; i++) cerr << x[i] << " ";
	// 	cerr << "\n";
	// }

	// if(idx == 2) {
	// 	cerr << a[49] << " " << a[50] << " " << a[51] << "\n";
	// 	cerr << x[49] << " " << x[50] << " " << x[51] << "\n";
	// }

	for(int qwq = 1; qwq <= T; qwq ++) {
		int b, y, R;
		cin >> b >> y >> R;
		

		// if(qwq == 1 && idx == 2) {
		// 	cerr << b << " " << y << " " << R << "\n";
		// }

		int pos = lower_bound(x + 1, x + n + 1, y) - x - 1;
		int l = pos + 1, r = n, res = 0;
		while(l <= r) {
			int mid = (l + r) / 2;
			if(qmax1(pos + 1, mid) > b - s[pos]) res = mid, r = mid - 1;
			else l = mid + 1;
		}
		int rpos = res;
		// if(qwq == 1 && idx == 2)cerr << rpos << " " << pos << "\n";
		// if(idx == 2 && qwq == 1) {
		// 	cerr << qmax1(pos + 1, rpos) << " " << b -s[pos] << "\n";
		// 	if(qmax1(pos + 1, rpos) == a[rpos] - s[rpos - 1]) {
		// 		cerr << "(ADS  ";
		// 	}
		// 	cerr << " " << (qmax1(pos + 1, rpos) > b - s[pos]) << "\n";
		// }
		if(rpos == 0 || (x[rpos] - y > R)) {
			int endpos = upper_bound(x + 1, x + n + 1, y + R) - x - 1;
			cout << b + s[endpos] - s[pos] << " ";
			continue;
		}
		// cout << s[rpos - 1] - s[pos] << " " << b << " " << a[rpos] << "\n";
		// cerr << b << " " << (s[rpos - 1] - s[pos] + b < a[rpos]) << "\n";
		b += s[rpos - 1] - s[pos];
		R -= x[rpos] - y;
		y = x[rpos];
		// if(qwq == 1 && idx == 2) cerr << "AD* ";
		if(R < y - x[pos]) {
			cout << b << " ";
			continue;
		}
		R -= y - x[pos];
		// cout << b + s[pos] << " " << qmax2(1, 2) << "\n";
		y = x[pos];
		l = 1, r = pos, res = 0;
		while(l <= r) {
			int mid = (l + r) / 2;
			if(qmax2(mid, pos) > b + s[pos]) res = mid, l = mid + 1;
			else r = mid - 1;
		}
		int lpos = res;
		// cout << lpos << " " << pos << " " << rpos << " " << b  << "\n";
		if(lpos == 0 || (y - x[lpos]) > R) {
			int endpos = lower_bound(x + 1, x + n + 1, y - R) - x;
			b += s[pos] - s[endpos - 1];
			cout << b << " ";
			continue; 
		}
		R -= (y - x[lpos]);
		b += s[pos] - s[lpos];
		y = x[lpos];
		if(R < x[pos] - y) {
			cout << b << " ";
			continue;
		}
		R -= x[pos] - y;
		y = x[pos];
		if(R < x[rpos] - x[pos]) {
			cout << b << " ";
			continue;
		}
		R -= (x[rpos] - x[pos]);
		bool flag = 0;
		while(1) {
			if(b >= a[rpos]) {
				b += a[rpos];
				while(1) {
					int to = nxt[rpos];
					if(to == 0 || x[to] - x[rpos] > R) {
						int endpos = upper_bound(x + 1, x + n + 1, x[rpos] + R) - x - 1;
						b += s[endpos] - s[rpos];
						cout << b << " ";
						flag = 1;
						break;
					}
					R -= (x[to] - x[rpos]);
					b += s[to - 1] - s[rpos];
					if(b >= a[to] ) {
						b += a[to];
						rpos = to;
					}	
					else {
						rpos = to;
						break;
					}

				}
				if(flag == 1) {
					break;
				}
			}
			else {
				cout << b << " ";
				break;
			}
			if(R < x[rpos] - x[lpos]) {
				cout << b << " ";
				break;
			}
			R -= x[rpos] - x[lpos];
			if(b >= a[lpos]) {
				b += a[lpos];
				// cout << b << "\n";
				while(1) {
					int to = pre[lpos];
					// cout << lpos << " " << to << " " << b << "\n";
					if(to == 0 || x[lpos] - x[to] > R) {
						int endpos = lower_bound(x + 1, x + n + 1, x[lpos] - R) - x;
						b += s[lpos - 1] - s[endpos - 1];
						cout << b << " ";
						flag = 1;
						break;
					}
					R -= (x[lpos] - x[to]);
					b += (s[lpos - 1] - s[to]);
					if(b >= a[to]) {
						b += a[to];
						lpos = to;
					}
					else {
						lpos = to;
						break;
					}
				}
				if(flag == 1) {
					break;
				}
			}
			else {
				cout << b << ' ';
				break;
			}
			if(R < x[rpos] - x[lpos]) {
				cout << b << " ";
				break;
			}
			R -= x[rpos] - x[lpos];

			if(flag == 1) {
				break;
			}
		}
		// cerr << ")";

	}
	cout << "\n";
	

}

signed main() {
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for(int i = 1; i <= 5e5; i++) {
		lg2[i] = log2(i);
	}
	int cid, T; cin >> cid >> T;
	for(int id = 1; id <= T; id ++) {
		solve(id);
	}
	return 0;
}