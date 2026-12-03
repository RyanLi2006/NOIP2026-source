#include <bits/stdc++.h>
#define eb emplace_back
#define fi first
#define se second
#define lbd lower_bound
#define ubd upper_bound
#define all(a) a.begin(), a.end() 
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

#define file(a) freopen(#a ".in", "r", stdin), freopen(#a ".out", "w", stdout)

const int N = 5e5 + 5;
int n, q, a[N], x[N]; ll s[N];

void solve(int testcase) {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	vector<vector<pii>> suc(n + 2, vector<pii>());
	vector<pii> stk;
	int mx = 0;
	for(int i = n; i; i--) {
		for(int j = 0; j < (int)stk.size(); j++) stk[j].fi -= a[i];
		while(!stk.empty() && stk.back().fi <= a[i]) stk.pop_back();
		stk.eb(a[i], i);
		suc[i] = stk, reverse(all(suc[i]));
		mx = max(mx, (int)suc[i].size());
	} stk.clear();
	vector<vector<pii>> pre(n + 2, vector<pii>());
	for(int i = 1; i <= n; i++) {
		for(int j = 0; j < (int)stk.size(); j++) stk[j].fi -= a[i];
		while(!stk.empty() && stk.back().fi <= a[i]) stk.pop_back();
		stk.eb(a[i], i);
		pre[i] = stk, reverse(all(pre[i]));
		mx = max(mx, (int)pre[i].size());
	} stk.clear();
//	cerr << mx << endl; 
//	cerr << "debug" << endl;
	int mxcnt = 0;
	for(int qid = 1; qid <= q; qid++) {
		ll b, y, r; cin >> b >> y >> r;
		int t = y < x[1] ? 0 : y > x[n] ? n : ubd(x + 1, x + n + 1, y) - x - 1;
		vector<int> pr, sc;
		pr.reserve((int)pre[t].size() + 1);
//		cerr << "pr: " << endl;
		for(auto [lim, pos] : pre[t]) pr.eb(pos);
//		cerr << pos << ' ';
//		cerr << endl;
		pr.eb(0);
		sc.reserve((int)suc[t + 1].size() + 1);
//		cerr << "sc: " << endl;
		for(auto [lim, pos] : suc[t + 1]) sc.eb(pos);
//		cerr << pos << ' ';
		sc.eb(n + 1);
		mx = max(mx, (int)pr.size());
		mx = max(mx, (int)sc.size());
		int p = 0, q = 0, dir = 1;
		int chkp = 0, chkq = 0;
		int cnt = 0;
//		if(qid % 10000 == 0)cerr << "qid: " << qid << ' ' << mx << ' ' << mxcnt << endl;
		while(1) {
//			cout << "ag" << endl; 
			cnt++;
//			if(testcase == 1 && qid) cerr << "debug: " << "p = " << p << ", q = " << q << ", dir = " << dir << endl;
//			if(testcase == 1) cerr << "debug: " << "b = " << b << ", y = " << y << ", r = " << r << endl;
			if(dir) {
				if((int)sc.size() == 1) goto here;
				if(r < x[sc[q]] - y) goto here;
				r -= x[sc[q]] - y, y = x[sc[q]];
				chkp = 1;
				while(q < (int)sc.size() - 1 && b >= a[sc[q]]) {
					cnt++;
					chkp = 0;
					ll d = min(x[sc[q + 1]] - y, r);
					if(sc[q + 1] == n + 1) d = r;
//					cerr << "d = " << d << endl;
					if(sc[q + 1] != n + 1 && d == x[sc[q + 1]] - y) {
						y += d, r -= d;
						b += s[sc[q + 1] - 1] - s[sc[q] - 1];
//						cerr << "de: " << sc[q + 1] - 1 << ' ' << sc[q] << endl;
					} else {
						y += d, r -= d;
						int _t = ubd(x + 1, x + n + 1, y) - x - 1;
						if(sc[q] <= _t) b += s[_t] - s[sc[q] - 1];
//						cerr << "de: " << _t << ' ' << sc[q] << endl;
						goto here;
					} q++;
				}
			} else {
				cnt++;
				if((int)pr.size() == 1) goto here;
				if(r < y - x[pr[p]]) goto here;
				r -= y - x[pr[p]], y = x[pr[p]];
				chkq = 1;
				while(p < (int)pr.size() - 1 && b >= a[pr[p]]) {
					chkq = 0;
					ll d = min(y - x[pr[p + 1]], r);
					if(!pr[p + 1]) d = r;
					if(pr[p + 1] && d == y - x[pr[p + 1]]) {
						y -= d, r -= d;
						b += s[pr[p]] - s[pr[p + 1]];
//						cerr << "de: " << pr[p] << ' ' << pr[p + 1] << endl;
					} else {
						y -= d, r -= d;
						int _t = lbd(x + 1, x + n + 1, y) - x;
						if(_t <= pr[p]) b += s[pr[p]] - s[_t - 1];
//						cerr << "de: " << pr[p] << ' ' << _t << endl;
						goto here;
					} p++;
				}
//				cerr << "-------------------------" << endl;
			}
			dir ^= 1;
//			cerr << "-------------------------" << endl;
			if(chkp && chkq) goto here;
//			cerr << "-------------------------" << endl;
		} here:;
		cout << b << ' ';
		if(cnt > 150) assert(0);
		mxcnt = max(mxcnt, cnt);
	} cout << '\n';
}

int main() {
	file(brave);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int c, t; cin >> c >> t;
	for(int i = 1; i <= t; i++) solve(i);
	cout << flush;
	return 0;
} /*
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
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
1 8 1 2 1 1
-6 -4 -2 0 2 4
1 1 1
1 1 1
1 1 2
1 1 1000
1 1 1000
2 1 1000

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
*/

