#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// I think I've done a very similar problem before
// you search for the left most and right most extension
// then extend (binary lifting?)
// the thing is there is a b which is really annoying
// but b at least doubles when it returns to the same point then passes it
// so there is only going to be O(logV) breaks
// if it returns and still doesn't pass
// this the game ends

// first we need to find the first blocking point fast
// we are searching for the first point where b + sum([s, t], a[i]) < a[t + 1]
// then the time complexity will be O(qlogV * this)
// this thing is, this doesn't have monotonicity
// we would need to solve this
// we could also calculate the smallest b required to pass t
// b >= a[t] - sum(s <= i < t, a[i])

// I still think sweeping over b is a good idea
// each side is also only going to break O(logV) times
// we can also maintain the 

// let's first write the O(nqlogV) version

// now we just need to speed up the O(n) find next part
// it can be done offline scanning over b
// but the L R queries have to be online
// can we binary search the value that it gets stuck?
// we would require sum + b < val <= a
// we can then binsearch left, then check right
// O(nlog^3V)
// to check right
// we simply check if the max right is >= value

int c, n, q;
ll a[500010], x[500010], s[500010];
ll ml[500010], mr[500010], pl[500010], pr[500010];

int extR(ll L, ll R, ll b) {
	if (c <= 12) {
		if (10 <= c && c <= 12 && s[R] - s[L - 1] + b >= 30) return n + 1;
		while (R <= n && s[R] - s[L - 1] + b >= a[R + 1]) {
			R++;
			if (10 <= c && c <= 12 && s[R] - s[L - 1] + b >= 30) return n + 1;
		}
		return R;
	}
	int lv = 1, rv = 1e9 + 1;
	while (lv < rv) {
		int mv = lv + (rv - lv) / 2;
		
		int lp = R, rp = n;
		while (lp < rp) {
			int mp = (lp + rp + 1) / 2;
			if (s[mp] - s[L - 1] + b >= mv) rp = mp - 1;
			else lp = mp;
		}
		if (mr[lp + 1] >= mv) rv = mv;
		else lv = mv + 1;
	}
	if (rv == 1e9 + 1) return n + 1;
	int lp = R, rp = n;
	while (lp < rp) {
		int mp = (lp + rp + 1) / 2;
		if (s[mp] - s[L - 1] + b >= lv) rp = mp - 1;
		else lp = mp;
	}
	
	return pr[lp + 1];
}
int extL(ll L, ll R, ll b) {
	if (c <= 12) {
		if (10 <= c && c <= 12 && s[R] - s[L - 1] + b >= 30) return 0;
		while (L >= 1 && s[R] - s[L - 1] + b >= a[L - 1]) {
			L--;
			if (10 <= c && c <= 12 && s[R] - s[L - 1] + b >= 30) return 0;
		}
		return L;
	}
	int lv = 1, rv = 1e9 + 1;
	while (lv < rv) {
		int mv = lv + (rv - lv) / 2;
		
		int lp = 1, rp = L;
		while (lp < rp) {
			int mp = (lp + rp) / 2;
			if (s[R] - s[mp - 1] + b >= mv) lp = mv + 1;
			else rp = mp;
		}
		if (ml[lp - 1] >= mv) rv = mv;
		else lv = mv + 1;
	}
	if (lv == 1e9 + 1) return n + 1;
	int lp = 1, rp = L;
	while (lp < rp) {
		int mp = (lp + rp) / 2;
		if (s[R] - s[mp - 1] + b >= lv) lp = lv + 1;
		else rp = mp;
	}
	
	return pl[lp - 1];
}

void init() {
	ml[1] = a[1], pl[1] = 1;
	for (int i = 2; i <= n; i++) {
		if (a[i] >= ml[i - 1]) {
			ml[i] = a[i], pl[i] = i;
		} else {
			ml[i] = ml[i - 1], pl[i] = pl[i - 1];
		}
	}
	mr[n] = a[n], pr[n] = n;
	for (int i = n - 1; i >= 1; i--) {
		if (a[i] >= mr[i + 1]) {
			mr[i] = a[i], pr[i] = i;
		} else {
			mr[i] = mr[i + 1], pr[i] = pr[i + 1];
		}
	}
}

void solve(int t) {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	x[0] = 0xc1c1c1c1c1c1c1c1, x[n + 1] = 0x3f3f3f3f3f3f3f3f;
	init();
	while (q--) {
		ll b, y, r;
		cin >> b >> y >> r;
//		if (t != 3) continue;
		
		ll L = lower_bound(x + 1, x + n + 1, y) - x;
		ll R = L - 1;
		ll L0 = L, R0 = R;
		ll pos = y;
//		cout << q << "\nq\n"; 
		while (r >= 0) {
			ll nR = extR(L, R, b);
			nR = min(nR, upper_bound(x + 1, x + n + 1, pos + r) - x - 1);
			if (nR < R) {
//				cout << "B1\n";
				break;
			}
			if (nR == n + 1) {
				R = n;
//				cout << "B2\n";
				break;
			}
			ll np = min(x[nR + 1], pos + r);
			if (np < pos) {
//				cout << "B3\n";
				break;
			}
			R = nR;
			r -= np - pos;
			pos = np;
			if (r == 0) {
//				cout << "B4\n";
				break;
			}
//			cout << L << " " << R << " " << r << "r\n";
			
			ll nL = extL(L, R, b);
			nL = max(nL, lower_bound(x + 1, x + n + 1, pos - r) - x);
			if (nL > L) {
//				cout << "B5\n";
				break;
			}
			if (nL == 0) {
				L = 1;
//				cout << "B6\n";
				break;
			}
			np = max(x[nL - 1], pos - r);
			if (np > pos) {
//				cout << "B7\n";
				break;
			}
			L = nL;
			r -= pos - np;
			pos = np;
			if (r == 0) {
//				cout << "B8\n";	
//				cout << L << " " << R << " " << x[nL] << " " << pos << "brl\n";
				break;
			}
//			cout << L << " " << R << " " << r << "l\n";
			
			if (L == L0 && R == R0) break;
			L0 = L, R0 = R;
		}
//		cout << L << " " << R << "lr\n";
		cout << s[R] - s[L - 1] + b << " ";
	}
	cout << "\n";
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int t;
	cin >> c >> t;
	while (t--) {
		solve(t);
	}
	
	return 0;
}
