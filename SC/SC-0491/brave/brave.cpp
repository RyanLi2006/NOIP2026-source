#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//#define int ll
#define get getchar_unlocked
#define put putchar_unlocked
using namespace std;
inline ll read(){
	char c = getchar();
	int sg = 1;
	ll ans = 0;
	while (!isdigit(c)){
		if (c == '-') sg = -1;
		c = get();
	}
	while (isdigit(c)){
		ans = ans * 10 + c - '0';
		c = get();
	}
	return sg * ans;
}
inline void write(ll x){
	if (!x) return;
	write(x / 10);
	put(x % 10 + '0');
}
int c, t, n, q, a[500005], x[500005], L, R, cnt;
ll b, y, r, s[500005], st[20][500005], st2[20][500005];
inline ll solve(int p, ll b, ll r, bool tp) {
	int tmp = p;
	if (tp) {
//		p = R;
//		cerr << p << " -> ";
//		//cerr << p << '-';
		for (int i = 19; ~i; --i) {
			if (st[i][p] <= b && x[min(n, p + (1 << i) - 1)] - x[p] <= r) {
				r -= x[min(n, p + (1 << i))] - x[p];
				b += s[min(n, p + (1 << i) - 1)] - s[p - 1];
				p += 1 << i;
//				//cerr << i << endl;
			}
			if (p > n) {
//				cerr << p << endl;
				return b;
			}
		}
//		cerr << p << endl;
		if (p == tmp && !cnt) ++cnt;
		else if (p == tmp) return b;

		R = p;
//		r -= x[p] - x[tmp];
		r -= x[p] - x[L];
//		cerr << "-------------" << r << endl;
		if (r < 0) return b;
		return solve(L, b, r, 0);
	} else {
		if (p == 0) return b;
//		cerr << p << " -> ";
//		//cerr << p << '-';
		for (int i = 19; ~i; --i) {
			if (st2[i][p] <= b && x[p] - x[max(1, p - (1 << i) + 1)] <= r) {
				r -= x[p] - x[max(1, p - (1 << i))];
				b += s[p] - s[max(0, p - (1 << i))];
				p -= 1 << i;
			}
			if (p < 1) {
//				cerr << p << endl;
				return b;
			}
		}
//		cerr << p << endl;
		L = p;
//		r -= x[tmp] - x[p];
		r -= x[R] - x[p];
		if (r < 0) return b;
		return solve(R, b, r, 1);
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);
//	cout.tie(0);
	c = read();
	t = read();
	while (t--) {
		n = read();
		q = read();
		for (int i = 1; i <= n; ++i) {
			a[i] = read();
			s[i] = s[i - 1] + a[i];
			st[0][i] = st2[0][i] = a[i];
		}
		for (int i = 1; i <= n; ++i) x[i] = read();
		for (int i = 1; i < 20; ++i)
			for (int j = 1; j <= n; ++j) {
				int h = j + (1 << (i - 1)), k = j + (1 << i);
				if (k <= n + 1) st[i][j] = max(st[i - 1][j], st[i - 1][h] - (s[h - 1] - s[j - 1]));
				else st[i][j] = 1e18;
			}
		for (int i = 1; i < 20; ++i)
			for (int j = 1; j <= n; ++j) {
				int h = j - (1 << (i - 1)), k = j - (1 << i);
				if (k >= 0) st2[i][j] = max(st2[i - 1][j], st2[i - 1][h] - (s[j] - s[h]));
				else st2[i][j] = 1e18;
			}
		//cerr << st2[2][4] << endl;
		while (q--) {
			b = read();
			y = read();
			r = read();
			int p = lower_bound(x + 1, x + n + 1, y) - x;
			L = p - 1;
			R = p;
			r -= x[p] - y;
			cnt = 0;
//			//cerr << r << endl;
			if (p > n || r < 0) {
                write(b);
                put(' ');
			}
			else {write(solve(p, b, r, 1));put(' ');}
		}
		put('\n');
		for (int i = 0; i < 20; ++i)
			for (int j = 1; j <= n; ++j)
				st2[i][j] = st[i][j] = 0;
	}
	return 0;
}
/*
0 1
6 6
554173578 618280922 272674910 720496866 365289946 97792743
-525632561 -525632543 -525632525 -525632518 -525632503 -525632488
751835379 -525632529 606
717518697 -525632496 56
542542586 -525632566 868
585169916 -525632482 449
817218722 -525632507 56
613469102 -525632579 629

diff brave1.out brave1.ans
diff brave2.out brave2.ans
diff brave3.out brave3.ans
diff brave4.out brave4.ans
diff brave5.out brave5.ans
diff brave6.out brave6.ans
diff brave7.out brave7.ans
diff brave8.out brave8.ans
diff brave9.out brave9.ans
diff brave10.out brave10.ans

*/