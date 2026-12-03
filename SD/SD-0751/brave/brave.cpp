#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
typedef long long ll;
typedef __int128 i128;

int n, q;
ll a[500005], x[500005];
set <int> guai;
unordered_map <int, int> mp;

void check(int id, int& d, ll& b) {
	if (a[id] <= b) {
		b += a[id];
		guai.erase(guai.find(x[id]));
	} else d = -d;
	return ;
}
void solve1() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	for (int i = 1; i <= n; i ++) cin >> x[i];
	for (int i = 1; i <= n; i ++) mp[x[i]] = i;
	for (ll b, y, r; q; -- q) {
		cin >> b >> y >> r;
		int d = 1;
		for (int i = 1; i <= n; ++ i) guai.insert(x[i]);
		for (; r; ) {
			auto it = guai.lower_bound(y);
			-- it;
			int L = mp[*it];
			int R = mp[*guai.upper_bound(y)];
			if (d == 1) {
				if (r < (x[R] - y)) break;
				r -= x[R] - y;
				y = x[R];
				check(R, d, b);
			} else {
				if (r < (y - x[L])) break;
				r -= y - x[L];
				y = x[L];
				check(L, d, b);
			}
		}
		cout << b << '\n';
	}
	return ;
}
ll need[500005], p[500005], sum[500005];
int find(ll sss) {
	int l = 0, r = n + 1;
	while (l < r - 1) {
		int mid = l + r >> 1;
		if (need[p[mid]] <= sss) l = mid;
		else r = mid;
	}
	return l;
}
void solve2() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	for (int i = 1; i <= n; i ++) cin >> x[i];
	for (int i = 1; i <= n; i ++) need[i] = a[i] - sum[i - 1], sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; i ++) p[i] = i;
	sort(p + 1, p + n + 1, [](int p, int q) {
		if (need[p] == need[q]) return p < q;
		return need[p] < need[q];
	});
	for (ll b, y, r; q; -- q) {
		cin >> b >> y >> r;
		int pos = find(y);
		cout << sum[pos] + y << '\n';
	}
	return ;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c;
	if (c == 15 || c == 16 || c == 17) {
		for (cin >> T; T; -- T) solve2();
	} else {
		for (cin >> T; T; -- T) solve1();
	}
	return 0;
}
