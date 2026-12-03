// SN-0219 王铂涵 西安市铁一中学 
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define ll long long
#define rep(i,a,b) for(int i = a; i <= b; i++)
#define dep(i,a,b) for(int i = a; i >= b; i--)
#define pii pair<int, int>
#define fir first
#define sec second
#define pb push_back
#define ls ((x) << 1)
#define rs (((x) << 1) | 1)
#define mid(l,r) (((l) + (r)) >> 1)
const int N = 5e5 + 5;

int C;
int n, q, a[N], x[N], b[N], y[N], r[N], ned[N], mx[N], t[N], sum[N];
void Solve(){
	cin >> n >> q; rep(i, 1, n) cin >> a[i], sum[i] = sum[i - 1] + a[i]; a[0] = a[n + 1] = 0; x[0] = x[1]; x[n + 1] = x[n];
	rep(i, 1, n) cin >> x[i]; rep(i, 1, q) cin >> b[i] >> y[i] >> r[i];
	rep(i, 2, n) t[i] = t[i - 1] + (x[i] - x[i - 1]);
	if(C >= 15 && C <= 17){ int now = 0; sum[0] = ned[0] = 0;
		rep(i, 1, n) ned[i] = a[i] - now, now += a[i], mx[i] = 0;
		rep(i, 1, n) mx[i] = max(mx[i - 1], ned[i]);
		rep(i, 1, q){
			int p1 = upper_bound(mx + 1, mx + n + 1, b[i]) - mx - 1, p2 = upper_bound(t + 1, t + n + 1, r[i] - (x[1] - y[i])) - t - 1;
			cout << b[i] + sum[min(p1, p2)] << " \n"[i == q];
		}
		return ;
	}
	rep(i, 1, q){
		int pos = lower_bound(x + 1, x + n + 1, y[i]) - x;
		int p[] = {pos, pos - 1};
		int w = 1, dir = 1, tim = 0, now = y[i], cnt = 0; bool f = 0; while(tim <= r[i]){
			int st = tim;
//				cerr << "\n st: " << now << " " << tim << " " << b[i] << "  " << p[w] << " " << p[w] + dir << "\n";
			while(tim + abs(x[p[w] + dir] - now) <= r[i] && a[p[w] + dir] <= b[i]){
				if(p[w] + dir == 0 || p[w] + dir == n + 1){f = 1; break;}
				
				b[i] += a[p[w] + dir]; tim += abs(x[p[w] + dir] - now);
				now = x[p[w] + dir]; p[w] += dir;
			} if(tim == st) ++cnt; else cnt = 0; if(p[w] + dir != n + 1 && p[w] + dir != 0) tim += abs(x[p[w] + dir] - now), now = x[p[w] + dir];
//				cerr << "\n ed: " << now << " " << tim << " " << b[i] << "  " << p[w] << "\n";
			if(f || cnt == 2 || tim >= r[i]) break; dir = 0 - dir; w = !w;
		} cout << b[i] << " \n"[i == q];
	}
	return ;
}
signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int T = 1;
	cin >> C >> T;
	while(T--){
		Solve();
	}
	return 0;
}
/*
1 1
2 6
1 2
-1 0
17 1000000000 2147483649
17 1000000000 1000000000000000
18 1000000000 1
18 1000000000 1000
18 1000000000 1001
18 1000000000 2147483647
*/
