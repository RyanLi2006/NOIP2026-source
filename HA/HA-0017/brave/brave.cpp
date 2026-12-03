#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); ++ i)
#define per(i, a, b) for(int i = (a); i >= (b); -- i)
#define ll long long
#define pii pair<ll, ll>
#define fi first
#define se second
#define pb push_back
using namespace std;
#define N 500005
#define inf 0x3f3f3f3f

inline ll read() {
	ll x = 0, f = 1; char c = getchar();
	while(c < 48 || c > 57) { if(c == 45) f = -1; c = getchar(); }
	while(c >= 48 && c <= 57) x = (x << 3) + (x << 1) + (c - 48), c = getchar();
	return x * f;
}

ll C, n, q, a[N], p[N], s[N], st[2][20][N];

inline ll qry(ll k, ll l, ll r) {
	ll len = __lg(r - l + 1);
	return max(st[k][len][l], st[k][len][r - (1 << len) + 1]);
}

inline ll findr(ll x, ll it) {
	ll l = it, r = n, res = it - 1;
	while(l <= r) {
		ll mid = (l + r) >> 1;
		if(qry(0, it, mid) <= x) l = mid + 1, res = mid;
		else r = mid - 1;
	}
	return res;
}

inline ll findl(ll x, ll it) {
	ll l = 1, r = it, res = it + 1;
	while(l <= r) {
		ll mid = (l + r) >> 1;
		if(qry(1, mid, it) <= x) r = mid - 1, res = mid;
		else l = mid + 1;
	}
	return res;
}

void solution(ll tas) {
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
	rep(i, 1, n) cin >> p[i];
//	if(tas == 54) {
//		cout << n << " " << q << "\n";
//		rep(i, 1, n) cout << a[i] << " "; cout << "\n";
//		rep(i, 1, n) cout << p[i] << " "; cout << "\n";
//	}
//	rep(i, 1, n) h[0][i] = a[i] - s[i - 1], h[1][i] = a[i] + s[i];
//	sort(h[0] + 1, h[0] + n + 1), sort(h[1] + 1, h[1] + n + 1);
//	ll c0 = unique(h[0] + 1, h[0] + n + 1) - h[0] - 1;
//	ll c1 = unique(h[1] + 1, h[1] + n + 1) - h[1] - 1;
//	rep(i, 1, n) st[0][0][i] = lower_bound(h[0] + 1, h[0] + c0 + 1, a[i] - s[i - 1]) - h[0];
//	rep(i, 1, n) st[1][0][i] = lower_bound(h[1] + 1, h[1] + c1 + 1, a[i] + s[i]) - h[1];
	rep(i, 1, n) st[0][0][i] = a[i] - s[i - 1], st[1][0][i] = a[i] + s[i];
	rep(i, 1, 19) rep(j, 1, n - (1 << i) + 1)
		st[0][i][j] = max(st[0][i - 1][j], st[0][i - 1][j + (1 << i - 1)]),
		st[1][i][j] = max(st[1][i - 1][j], st[1][i - 1][j + (1 << i - 1)]);
	a[0] = a[n + 1] = p[n + 1] = inf, p[0] = -inf;
	while(q --) {
		ll w, x, t, op; cin >> w >> x >> t;
//		if(tas == 54) cout << w << " " << x << " " << t << "\n";
		ll L = lower_bound(p + 1, p + n + 1, x) - p, R = L;
		if(L == n + 1 || t < p[L] - x) { cout << w << " ";continue; }
		t -= p[L] - x;
		if(w < a[L])
			if(w < a[L - 1] || t < p[L] - p[L - 1]) { cout << w << " ";continue; }
			else t -= p[L] - p[L - 1], L --, R --, w += a[L], op = 0, x = p[L];
		else w += a[L], op = 1, x = p[L];
//		cout << w << " " << x << " " << t << "\n";
		while(t >= 0) {
			if((op && R == n) || (!op && L == 1)) break;
			if(w < a[L - 1] && w < a[R + 1]) break;
//			cout << L << " " << R << " " << t << " " << w << "\n";
			if(op) {
				ll _R = upper_bound(p + 1, p + n + 1, x + t) - p - 1;
				_R = min(_R, findr(w - s[R], R + 1));
				t -= p[_R] - p[R], w += s[_R] - s[R], R = _R;
//				cout << L << " " << R << " " << t << " " << w << "\n\n";
				if(R == n || t < p[R + 1] - p[R] + p[R + 1] - p[L]) break;
				t -= p[R + 1] - p[R] + p[R + 1] - p[L], x = p[L];
			}
			else {
				ll _L = lower_bound(p + 1, p + n + 1, x - t) - p;
				_L = max(_L, findl(w + s[L - 1], L - 1));
				t -= p[L] - p[_L], w += s[L - 1] - s[_L - 1], L = _L;
//				cout << L << " " << R << " " << t << " " << w << "\n\n";
				if(L == 1 || t < p[L] - p[L - 1] + p[R] - p[L - 1]) break;
				t -= p[L] - p[L - 1] + p[R] - p[L - 1], x = p[R];
			}
//			cout << L << " " << R << " " << op << " " << t << "\n";
			op ^= 1;
		}
		cout << w << " ";
	}
	cout << "\n";
	return;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0);
	ll tas = 1; cin >> C >> tas;
	rep(i, 1, tas) solution(i);
	return 0;
}

/*
00:30 先把后面的题都读一下
00:35 读完了，开 B，30min 无进展就换题
00:36 性质 1：勇者被困住，当且仅当两侧攻击力 x < y，满足 x > b' 且 y > b'
00:44 这个题因为流程是固定的，我们只需要加速这个过程，可能是 dp 吗？
	  感觉可以设计一个状态，首先有个 O(qn) 的做法是，令 f[l][r][0/1]
	  表示当前已经击败 l~r，现在在 l/r 点，剩余时间以及当前攻击力。
	  这个东西有前途吗？感觉不是很有，因为这样本质上还是要模拟击败过程。
	  我们需要找到一种刻画，使得不需要模拟，首先如果没有反向操作，那么
	  可以直接搞一个前缀 max，然后二分做，O(q \log n)。
00:51 性质 2：每次击败 b' 最多翻倍，即 b' <= 2 * b。
00:52 特殊性质有用吗？C 性质可以按我刚才说的做，D 性质呢？这是启发我们离线吗？
	  考虑离线是否可做，否，就算离线，每个询问第一步之后就可能决策不同。
	  决策不同就没法一起考虑了，继续考虑上面那个做法，就算用 st 表二分加速
	  最劣情况还是不断左右摇摆的情况，会卡到 O(qn \log n)，如何加速？
01:02 等等，手玩了一下最劣情况，这貌似是斐波那契？这玩意达到 n 至少需要多少项？
	  我还真不知道啊，算一下到 1e9 需要多少项，45 项，大概是 2 \log n。
	  也就是最多会摇摆 45 次，那我们得到了 O(q \log^2 n) 的做法？
	  感觉可以写一下。
01:44 写完了，但是大 brave2 没过，而且跑了 0.6s，有点慌啊这个时间。
01:54 brave2 过了，但是 brave3 卡死了。
02:02 有一个地方写挂了，调完就过了所有大样例，但是 brave10 跑了 1.6s。
02:39 卡常半天结果还没有卡常前跑的快，主要 long long 太慢了，但又
	  不能不用 long long，就这吧，希望能跑过去。100+[88,100]+0+0=[188,200]pts

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

0 1
6 1
13 30 7 24 4 19
-707134032 -707134029 -707134026 -707134023 -707134020 -707134017
6 -707134018 1000000000000000
*/
