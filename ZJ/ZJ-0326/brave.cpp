#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define rd(i, a) for(int i = 0; i < a; i++)
#define rp(i, a) for(int i = 1; i <= a; i++)
#define rep(i, a, b) for(int i = a; i <= b; i++)
#define per(i, a, b) for(int i = b; i >= a; i--)
#define vt vector
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
const int N = 6e5 + 10;
int c, t, n, q, a[N], x[N], b, y, r, pre[N], nx[N], mp[N], la[N], cnt[N], qian[N];
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		rp(i, n) cin >> a[i];
		rp(i, n) cin >> x[i];
		if(c == 15 || c == 16 || c == 17) {
			rd(i, n + 1) cnt[i] = 0, qian[i] = 0;
			rp(i, n) {
				cnt[i] = max(cnt[i - 1], a[i] - qian[i - 1]);
				qian[i] = qian[i - 1] + a[i];
			}
			rp(_, q) {
				cin >> b >> y >> r;
				int l = 1, rr = n, res = 0;
				while(l <= rr) {
					int mid = (l + rr) >> 1;
					if(x[mid] - y <= r && cnt[mid] <= b) {
						l = mid + 1;
						res = mid;
					} else {
						rr = mid - 1;
					}
				}
				cout << qian[res] + b << " ";
			}
			cout << endl;
			continue;
		}
		rp(_, q) {
			cin >> b >> y >> r;
			int now_x = y, now_b = b, tim = 0, op = 1;
			rp(i, n) {
				mp[i] = 1;
				la[i] = -1;
			}
			while(1) {
				if(tim >= r) break;
				if(op) {
					int l = 1, rr = n, res = 0;
					while(l <= rr) {
						int mid = (l + rr) >> 1;
						if(x[mid] > now_x) {
							res = mid;
							rr = mid - 1;
						} else {
							l = mid + 1;
						}
					}
					if(res == 0) break;
					if(mp[res] == 0) {
						int nn = res;
						rep(k, res + 1, n) {
							if(mp[k]) {
								nn = k;
								break;
							}
						}
						if(nn == res) break;
						res = nn;
					}
					tim += x[res] - now_x;
					if(tim > r) break;
					if(now_b == la[res]) break;
					if(a[res] > now_b) {
						op = 0;
						la[res] = now_b;
					} else {
						op = 1;
						now_b += a[res];
						mp[res] = 0;
					}
					now_x = x[res];
				} else {
					int l = 1, rr = n, res = 0;
					while(l <= rr) {
						int mid = (l + rr) >> 1;
						if(x[mid] < now_x) {
							res = mid;
							l = mid + 1;
						} else {
							rr = mid - 1;
						}
					}
					if(res == 0) break;
					if(!mp[res]) {
						int nn = res;
						per(k, 1, res - 1) {
							if(mp[k]) {
								nn = k;
								break;
							}
						}
						if(nn == res) break;
						res = nn;
					}
					if(x[res] > now_x) break;
					tim += now_x - x[res];
					if(tim > r) break;
					if(a[res] > now_b) {
						op = 1;
						la[res] = now_b;
					} else {
						op = 0;
						now_b += a[res];
						mp[res] = 0;
					}
					now_x = x[res];
				}
			}
			cout << now_b << " ";
		}
		cout << endl;
	}
	return 0;
}
/*
34 107 16 102 10 25
34 107 16 102 10 30
0 2
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659
6 6
25 7 6 18 11 30
42905997 42906004 42906015 42906029 42906041 42906059
17 42905983 840
28 42906011 652
28 42905979 18
14 42906065 392
8 42906071 710
27 42906070 460
*/