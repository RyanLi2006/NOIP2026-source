#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'
const int N = 500005;
const ll inf = 4e18;

int c, T, n, q;
ll sum[N], ml[N], mr[N];
stack<int> delp;
struct mon {
	ll a, x;
	int pre, nxt;
	bool operator < (int t) const {return x < t;}
} m[N];

int go(int pos, int to) {
	if(to) pos = m[pos].nxt;
	else pos = m[pos].pre;
	return pos;
}
void del(int pos) {
	delp.push(pos);
	m[m[pos].nxt].pre = m[pos].pre;
	m[m[pos].pre].nxt = m[pos].nxt;
}
int work(ll rr, int pos, int to) {
	if(to) {
		int l = pos - 1, r = n + 1;
		while(l + 1 < r) {
			int mid = (l + r) / 2;
			if(m[mid].x - m[pos].x <= rr) l = mid;
			else r = mid;
		}
		return l;
	} else {
		int l = 0, r = pos + 1;
		while(l + 1 < r) {
			int mid = (l + r) / 2;
			if(m[pos].x - m[mid].x <= rr) r = mid;
			else l = mid;
		}
		return r;
	}
}
ll calc(ll b, ll y, ll r) {//1 6 100
	int pos = lower_bound(m + 1, m + 1 + n, y) - m;
	if(r < m[pos].x - y) return b;
	r -= (m[pos].x - y);
	int to = 1, fail = 0;
//	ll cnt = 0;
	while(r >= 0) {
//		cnt++;
		if(b >= m[pos].a) {
			fail = 0;
			b += m[pos].a;
			del(pos);
		} else  {
			fail++;
			to ^= 1;
		}
		r -= abs(m[go(pos, to)].x - m[pos].x);
		pos = go(pos, to);	
		if(fail >= 2) break;
		if(b >= (to ? mr[pos] : ml[pos])) {
			if(to) b += sum[work(r, pos, to)] - sum[pos - 1];
			else b += sum[pos] - sum[work(r, pos, to) - 1];
			break;
		}
	}
	while(!delp.empty()) {
		int p = delp.top();
		delp.pop();
		m[m[p].nxt].pre = p;
		m[m[p].pre].nxt = p;
	}
//	cout << "&" << cnt << endl;
	return b;
}
void solve() {
	cin >> n >> q;
	ml[0] = mr[n + 1] = -inf;
	m[0].x = -inf; m[n + 1].x = inf;
	for(int i = 1; i <= n; i++)
		cin >> m[i].a;
	for(int i = 1; i <= n; i++)
		cin >> m[i].x;	
	for(int i = 1; i <= n; i++) {
		m[i].pre = i - 1;
		m[i].nxt = i + 1;
	}
	for(int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + m[i].a;
	for(int i = 1; i <= n; i++)
		ml[i] = max(ml[i - 1], m[i].a);
	for(int i = n; i >= 1; i--)
		mr[i] = max(mr[i + 1], m[i].a);
	while(q--) {
		ll b, y, r;
		cin >> b >> y >> r;
		cout << calc(b, y, r) << ' ';
	}
	cout << endl;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--) {
		solve();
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

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
