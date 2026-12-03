/*
换行闹麻了，cmd 的 fc 一直说差异过大，但是实际上一点不差
咋办 qwq 
上虚拟机
算了，自信提交
就像这个题目名字一样 
*/
#include<bits/stdc++.h>
#define ll long long
#define mem(a, b) memset(a, b, sizeof a)
using namespace std;
const int N = 5e5 + 10;
ll n, m, q;
ll a[N], x[N];
//struct BIT{
//	ll tree[N];
//	inline ll lowbit(ll x) { return x&-x; }
//	void add(ll x, ll v) {
//		for(; x <= n; x += lowbit(x)) tree[x] += v;
//	}
//	ll query(ll x) {
//		ll ans = 0;
//		for(; x ; x -= lowbit(x)) ans += tree[x];
//		return ans;
//	}
//}t;
void miam() {
	// 多测清空11111
	cin >> n >> q; 
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for(int i = 1; i <= n; i++) {
		cin >> x[i];
//		t.add(x[i], 1);
	}
	bitset<N> vis;
	ll diaos = 0;
	while(q--) {
		diaos ++;
//		cerr << "\n=========================\n";
		vis.reset();
		ll b, y , r;
		cin >> b >> y >> r;
		ll p = upper_bound(x + 1, x + 1 + n, y) - x;
		ll lst = p - 1;
//		cerr << p << ' ';
		bool f = 0;
		r += (y - x[lst]);
//		cerr << "r" << r;
		while(1 <= p && p <= n) {
			r -= abs(x[p] - x[lst]);
//			cerr << "in+++" << p << ' ' << r << ' ' << b << '\n';
			if(b < a[p] && b < a[lst]) break;
			if(r < 0) break;
			if(a[p] <= b && !vis[p])  {
				b += a[p];
				vis[p] = 1;
			}
			else if(a[p] > b){
				f ^= 1;
				lst = p;
//				r++;
				p = upper_bound(x + 1, x + 1 + n, y) - x - f;
				continue;
			}
			lst = p;
			p = (f ? p - 1 : p + 1);
		}
		cout << b << ' ';
	}
	cout << '\n';
//	cerr << '\n';
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ll c, T;
	cin >> c >> T;
	while(T--) {
		miam();
	}
	return 0;
}
/*
0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2
*/
