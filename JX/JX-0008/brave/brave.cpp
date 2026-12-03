#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 0x3f3f3f3f3f3f3f3f;

void solve88() {
	int n, q; cin >> n >> q;
	vector<int> a(n + 1), pos(n + 2), S(n + 1);
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> pos[i]; pos[n + 1] = pos[n]; pos[0] = pos[1];
	for(int i = 1; i <= n; i++) S[i] = S[i - 1] + a[i];
	vector<array<int, 20> > st(n + 1);
	for(int i = 1; i <= n; i++) st[i][0] = a[i];
	for(int i = 0; i <= n; i++)
		for(int j = 1; j < 20; j++)
			st[i][j] = inf;
	for(int j = 1; (1 << j) <= n; j++)
		for(int i = 1; i + (1 << j) - 1 <= n; i++)
			st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
	for(int i = 1; i <= q; i++) {
		int b, y, r; cin >> b >> y >> r;
		int op = 1; int L = lower_bound(pos.begin() + 1, pos.end(), y) - pos.begin(), R = L - 1, npos = y, nb = b;
		if(L == n + 2) L = n + 1, R = n;
		int cnt = 0;
		while(1) {
			cnt++;
			if(op == 1) {
				int nxt = R + 1;
				for(int i = 19; i >= 0 && nxt <= n; i--)
					if(st[nxt][i] <= nb) nxt += (1 << i);
				int T = pos[nxt] - npos;
				if(T <= r) {
					if(nxt > n) { nb += S[n] - S[R]; break; }
					r -= T; nb += S[nxt - 1] - S[R]; R = nxt - 1; npos = pos[nxt];
					if(nb >= a[nxt]) nb += a[nxt], R++;
					else op ^= 1;
				} else {
					int ed = npos + r; 
					int rr = upper_bound(pos.begin() + 1, pos.end(), ed) - pos.begin() - 1;
					if(rr >= R) nb += S[rr] - S[R];
					break;
				}
				if(R >= n) break;
			} else {
				int nxt = L - 1;
				for(int i = 19; i >= 0; i--)
					if(nxt - (1 << i) + 1 >= 1) {
						if(st[nxt - (1 << i) + 1][i] <= nb) nxt -= (1 << i);
					}
				int T = npos - pos[nxt];
				if(T <= r) {
					if(nxt == 0) { nb += S[L - 1]; break; }
					r -= T; nb += S[L - 1] - S[nxt]; L = nxt + 1; npos = pos[nxt];
					if(nb >= a[nxt]) nb += a[nxt], L--;
					else op ^= 1;
				} else {
					int ed = npos - r;
					int ll = lower_bound(pos.begin() + 1, pos.end(), ed) - pos.begin();
					if(ll <= L) nb += S[L - 1] - S[ll - 1];
					break;
				}
				if(L <= 1) break;
			}
			bool flag = 1;
			if(R < n && nb >= a[R + 1]) flag = 0;
			if(L > 1 && nb >= a[L - 1]) flag = 0;
			if(flag) break;
		} cout << nb << ' ';
	} cout << '\n';
}
void solve() {
	int n, q; cin >> n >> q;
	vector<int> a(n + 1), pos(n + 2), S(n + 1);
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> pos[i]; pos[n + 1] = pos[n]; pos[0] = pos[1];
	for(int i = 1; i <= n; i++) S[i] = S[i - 1] + a[i];
	vector<array<int, 20> > st(n + 1);
	for(int i = 1; i <= n; i++) st[i][0] = a[i];
	for(int i = 0; i <= n; i++)
		for(int j = 1; j < 20; j++)
			st[i][j] = inf;
	for(int j = 1; (1 << j) <= n; j++)
		for(int i = 1; i + (1 << j) - 1 <= n; i++)
			st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
	vector<int> lll(n + 1), rrr(n + 1);
	for(int i = 1; i <= n; i++) {
		int now = 2 * a[i], nxt = i + 1;
		for(int i = 19; i >= 0 && nxt <= n; i--)
			if(st[nxt][i] <= now) nxt += (1 << i);
		rrr[i] = nxt;
	}
	for(int i = 1; i <= n; i++) {
		int now = 2 * a[i], nxt = i - 1;
		for(int i = 19; i >= 0; i--)
			if(nxt - (1 << i) + 1 >= 1) {
				if(st[nxt - (1 << i) + 1][i] <= now) nxt -= (1 << i);
			}
		lll[i] = nxt;
	}
	for(int i = 1; i <= q; i++) {
		int b, y, r; cin >> b >> y >> r;
		int op = 1; int L = lower_bound(pos.begin() + 1, pos.end(), y) - pos.begin(), R = L - 1, npos = y, nb = b, org = L;
		if(L == n + 2) L = n + 1, R = n;
		while(1) {
			if(op == 1) {
				int nxt = (R == org - 1 ? R + 1 : rrr[R]);
				int T = pos[nxt] - npos;
				if(T <= r) {
					if(nxt > n) { nb += S[n] - S[R]; break; }
					r -= T; nb += S[nxt - 1] - S[R]; R = nxt - 1; npos = pos[nxt];
					if(nb >= a[nxt]) nb += a[nxt], R++;
					else op ^= 1;
				} else {
					int ed = npos + r; 
					int rr = upper_bound(pos.begin() + 1, pos.end(), ed) - pos.begin() - 1;
					if(rr >= R) nb += S[rr] - S[R];
					break;
				}
				if(R >= n) break;
			} else {
				int nxt = (L == org ? L - 1 : lll[L]);
				int T = npos - pos[nxt];
				if(T <= r) {
					if(nxt == 0) { nb += S[L - 1]; break; }
					r -= T; nb += S[L - 1] - S[nxt]; L = nxt + 1; npos = pos[nxt];
					if(nb >= a[nxt]) nb += a[nxt], L--;
					else op ^= 1;
				} else {
					int ed = npos - r;
					int ll = lower_bound(pos.begin() + 1, pos.end(), ed) - pos.begin();
					if(ll <= L) nb += S[L - 1] - S[ll - 1];
					break;
				}
				if(L <= 1) break;
			}
			bool flag = 1;
			if(R < n && nb >= a[R + 1]) flag = 0;
			if(L > 1 && nb >= a[L - 1]) flag = 0;
			if(flag) break;
		} cout << nb << ' ';
	} cout << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T; cin >> c >> T; // T = 54;
	while(T--) {
		// solve88();
		solve();
		// cout << T << endl;
	}
	return 0;
}
// bx 180700553dd