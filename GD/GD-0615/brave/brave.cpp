#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vec std::vector
#define endl "\n"
#define i128 __int128
#define ull unsigned long long
#define eb emplace_back
ll read() {
	ll num = 0; int f = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c =='-') f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		num = (num << 1) + (num << 3) + (c ^ 48);
		c = getchar();
	}
	return num * f;
}
constexpr int N = 5e5 + 5;
int n, q;
vec<ll> val;
void CZW(int id) {
	cin >> n >> q; vec<ll> a(n + 1), x(n + 1);
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i];
	if (id >= 15 && id <= 17) {
		vec<ll> T(n + 1), pre(n + 1);
		for (int i = 1; i <= n; ++i) T[i] = T[i - 1] + x[i], pre[i] = pre[i - 1] + a[i];
		for (int i = 1; i <= q; ++i) {
			ll V, pos; int last; cin >> V >> pos >> last;
			int x = last; last -= T[1] - pos;
//			cerr << "last: " << last << endl;
			if (last < 0 || V < pre[1]) {
				cout << V << (i == q ? "" : " ");
				continue;
			}
			int pos1 = lower_bound(T.begin() + 1, T.end(), last) - T.begin();
			int l = 1, r = n - 1, pos2 = r;
			while (l <= r) {
				int mid = (l + r) >> 1;
//				cerr << "mid: " << mid << endl;
				if (V + pre[mid] < pre[mid + 1]) {
					pos2 = mid;
					r = mid - 1;
				}else l = mid + 1;
			}
//			cerr << "pos: " << pos1 << ' ' << pos2 << endl;
			cout << V + pre[min(pos1, pos2)] << (i == q ? "" : " ");
		}
		cout << endl;
		return ;
	}
	for (int i = 1; i <= q; ++i) {
		vec<char> vis(n + 1, 0);
		ll V, pos; int last; cin >> V >> pos >> last;
		int op = 1;
		for (int i = 1; i <= last; ++i) {
			pos += (op == 1 ? 1 : -1);
			int have = lower_bound(x.begin() + 1, x.end(), pos) - x.begin();
			if (vis[have]) continue;
			if (x[have] == pos) {
				if (V >= a[have]) {
					vis[have] = 1;
					V += a[have];
				}else {
					op ^= 1;
				}
			}
		}
		cout << V << (i == q ? "" : " ");
	}
	cout << endl;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cerr.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	int id, Test; cin >> id >> Test;
	for (int i = 1; i <= Test; ++i) {
		CZW(id);
	}
	return 0;
}
/*
15 1
5 3
43255 -128347 54326 12 235786
45 67 78 91 108
10000000 22 10
2 21 42385633
43255 10 2194784
*/
