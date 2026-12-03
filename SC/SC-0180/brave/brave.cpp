#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define pii pair<int, int>
#define fi first
#define se second
#define ls id << 1
#define rs id << 1 | 1
#define lson ls, l, mid
#define rson rs, mid + 1, r
using namespace std;
const int inf = 1e18;
const int N = 5e5 + 5;

int n, q, a[N], x[N], pre[N], ans[N];
struct str {
	int id, b, y, r, _pos;
	bool operator <(const str &s) const {
		return b - pre[_pos - 1] > s.b - pre[s._pos - 1];
	}
} st[N];
struct str2 {
	int id, b, y, r, _pos, pos;
	bool operator <(const str2 &s) const {
		return b + pre[_pos - 1] > s.b + pre[s._pos - 1];
	}
} st2[N];

vector<str> v1[N];
vector<str2> v2[N];

void solve() {
	cin >> n >> q;
	pre[0] = 0;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	for(int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	for(int i = 1; i <= q; i++) {
		int b, y, r;
		cin >> b >> y >> r;
		int _pos = upper_bound(x + 1, x + n + 1, y) - x;
		if(_pos > n) {
			ans[i] = b;
			continue;
		}
		st[i] = {i, b, y, r, _pos};
		v1[_pos].push_back({i, b, y, r, _pos});
	}
	priority_queue<str> q1;
	for(int i = 1; i <= n; i++) {
		for(auto t : v1[i]) {
			q1.push(t);
		}
		while(!q1.empty()) {
			str cur = q1.top();
			int id = cur.id, b = cur.b, y = cur.y, r = cur.r, _pos = cur._pos;
			if(b - pre[_pos - 1] >= a[i] - pre[i - 1]) break;
			q1.pop();
			if(x[i] - y > r) {
				int pos2 = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
				ans[id] = b + pre[pos2] - pre[_pos - 1];
				continue;
			}
			st2[id] = {id, b + pre[i - 1] - pre[_pos - 1], x[i], r - x[i] + y, _pos, i};
		}
	}
	for(int i = 1; i <= q; i++) {
		if(ans[i]) continue;
		if(!st2[i].id) {
			if(x[n] - st[i].y > st[i].r) {
				int pos2 = upper_bound(x + 1, x + n + 1, st[i].y + st[i].r) - x - 1;
				ans[i] = st[i].b + pre[pos2] - pre[st[i]._pos - 1];
				continue;
			}
			ans[i] = st[i].b + pre[n] - pre[st[i]._pos - 1];
		}
		v2[st2[i].pos].push_back(st2[i]);
	}
	priority_queue<str2> q2;
	for(int i = n; i >= 1; i--) {
		for(auto t : v2[i]) {
			q2.push(t);
		}
		while(!q2.empty()) {
			str2 cur = q2.top();
			int id = cur.id, b = cur.b, y = cur.y, r = cur.r, _pos = cur._pos, pos = cur.pos;
			if(b + pre[_pos - 1] >= a[i] + pre[i + 1]) break;
			q2.pop();
			if(y - x[i] >= r) {
				int pos2 = lower_bound(x + 1, x + n + 1, y - r) - x;
				if(pos2 >= _pos) {
					ans[id] = b;
				}
				else {
					ans[id] = b + pre[_pos - 1] - pre[pos2 - 1];
				}
				continue;
			}
			ans[id] = b + max(0ll, pre[_pos - 1] - pre[i]);
		}
	}
	for(int i = 1; i <= q; i++) {
		if(!ans[i]) {
			if(st2[i].y - x[1] > st2[i].r) {
				int pos2 = lower_bound(x + 1, x + n + 1, st2[i].y - st2[i].r) - x;
				if(pos2 >= st2[i]._pos) {
					ans[i] = st2[i].b;
				}
				else {
					ans[i] = st2[i].b + max(0ll, pre[st2[i]._pos - 1] - pre[pos2 - 1]);
				}
			}
			ans[i] = st2[i].b + pre[st2[i]._pos - 1];
		}
		cout << ans[i] << ' ';
		ans[i] = 0;
		st[i] = {0, 0, 0, 0, 0};
		st2[i] = {0, 0, 0, 0, 0, 0};
	}
	for(int i = 1; i <= n + 1; i++) {
		a[i] = x[i] = pre[i] = 0;
		v1[i].clear();
		v2[i].clear();
	}
	cout << endl;
	return;
	
}

signed main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while(T--) {
		solve();
	}
	return 0;
}
