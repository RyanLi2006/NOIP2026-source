#include <bits/stdc++.h>
#define ls x << 1
#define rs x << 1 | 1
using namespace std;

typedef long long ll;
const ll N = 6e5 + 10;
const ll INF = 1e18;

ll __, _, n, q, a[N], s[N], x[N], 
	g[N], h[N], b, y, r, k;

struct SGT
{
	ll mx[N << 2];
	
	void init(ll n) {
		for (ll i = 0; i <= 2 * n; i ++) mx[i] = -INF;
	} 
	
	void pushup(ll x) {
		mx[x] = max(mx[ls], mx[rs]);
	}
	
	void build(ll x, ll l, ll r, bool f) {
		if (l == r) {
			mx[x] = (!f ? g[l] : h[l]);
			return ;
		}
		ll mid = (l + r) / 2;
		build(ls, l, mid, f);
		build(rs, mid + 1, r, f);
		pushup(x);
	}
	
	ll query(ll x, ll l, ll r, ll L, ll R) {
		if (L <= l && r <= R) return mx[x];
		ll mid = (l + r) / 2, ans = -INF;
		if (L <= mid) ans = max(ans, query(ls, l, mid, L, R));
		if (mid + 1 <= R) ans = max(ans, query(rs, mid + 1, r, L, R));
		return ans;
	}
} tg, th; 

bool check1(ll mid, ll b, ll y, ll R, ll k) {
	return (x[mid] - y <= R) && (b - s[k - 1] >= tg.query(1, 1, n, k, mid));
}

bool solveRight(ll &b, ll y, ll &R) {
//	cout << check1(k, b, y, R, k) << ' ' << b - s[k - 1] << ' ' << tg.query(1, 1, n, k, k) << endl;
	if (a[k] > b) {
		R -= 2 * (x[k] - y) ;
		return 0;	
	}
	if (x[k] - y > R) return 1;
	
	ll l = k, r = n;	// 二分最靠右的可行位置
	while (l < r) {
		ll mid = (l + r + 1) / 2;
		if (check1(mid, b, y, R, k)) l = mid;
		else r = mid - 1;
	}
	
	b += s[l] - s[k - 1];
	R -= 2 * (x[l + 1] - y); 	// 要先被打败再回去 
	if (l == n) return 1; 
}

void solveLeft(ll &b, ll y, ll R) {
	if (a[k] > b) return ;
	
	ll l = 1, r = k;
	while (l < r) {
		ll mid = (l + r) / 2;
		if ((y - x[mid] <= R) && (b + s[k] >= th.query(1, 1, n, mid, k))) r = mid;
		else l = mid + 1;
	}
	
//	cout << l << endl;
	b += s[k] - s[l - 1];
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	cin >> __ >> _;
	while (_ --) {
		cin >> n >> q;
		for (ll i = 1; i <= n; i ++) {
			cin >> a[i], s[i] = s[i - 1] + a[i];	
			g[i] = a[i] - s[i - 1];
			h[i] = a[i] + s[i];
		}
		for (ll i = 1; i <= n; i ++) cin >> x[i];
		x[n + 1] = x[n];
		tg.init(n); th.init(n);
		tg.build(1, 1, n, 0);
		th.build(1, 1, n, 1);
		
		while (q --)
		{
			cin >> b >> y >> r;
			k = lower_bound(x + 1, x + n + 1, y) - x;
			if (k == n + 1) {
				cout << b << ' ';
				continue;
			}
			
			ll ans = 0;
			bool end = solveRight(b, y, r);	// 往右侧走到终点 
//			cout << b << ' ' << y << ' ' << r << endl;
			if (r <= 0 || end) {
				cout << b << ' ';
				continue;
			}
			k --;
			solveLeft(b, y, r);
			cout << b << ' ';
		}
		cout << endl;
	}

	return 0;
}

// 加油！！！

// 2.5 h 还没调完
// 我服了啊啊啊 为啥大样例10过不去啊
// 呃呃呃呃呃 调不出来了 寄寄寄寄寄 

// 预估 76pts 求反向挂分 啊啊啊
// 为什么我调不出来一个二分题 我怎么这么区 

