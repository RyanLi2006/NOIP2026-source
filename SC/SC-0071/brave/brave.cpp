#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 5e5 + 5;
const int INF = 1e18;


int C, T, n, q, mx;
int a[MAXN], x[MAXN];
int sum[MAXN], d[MAXN];


int solve(int att, int pos, int time) {
	int posl = *(lower_bound(x + 1, x + 1 + n, pos) - 1);
	int posr = *lower_bound(x + 1, x + 1 + n, pos);
	time -= posr - pos;
	if (time < 0)	return att;
	
//	cerr << "startl = " << posl << " startr = " << posr << " time = " << time << "\n";
	
	int flag = 0;
	while (time >= 0) {
		// To right
		int cur = lower_bound(x + 1, x + 1 + n, posr) - x, tmpr = posr;
		while (time >= 0 && att >= a[cur])	{
			att += a[cur], time -= x[cur + 1] - x[cur];
			cur ++, posr = x[cur];
		}
		flag = (tmpr == posr ? flag + 1 : 0);
		if (flag >= 2)	break;
		
		// To posl
		time -= posr - posl;
		if (time < 0)	break;
		
		// To left
		cur = lower_bound(x + 1, x + 1 + n, posl) - x;
		
		int tmpl = posl;
		while (time >= 0 && att >= a[cur]) {
			att += a[cur], time -= x[cur] - x[cur - 1];
			cur--, posl = x[cur];
		}
		
		flag = (tmpl == posl ? flag + 1 : 0);
		if (flag >= 2)	break;
		
		// To posr
		time -= posr - posl;
		if (time < 0)	break;
	}
	return att;
}

int solveC(int att, int pos, int time) {
	int R1 = upper_bound(x + 1, x + 1 + n, pos + time) - x - 1;
	int R2 = upper_bound(d + 1, d + 1 + n, att) - d - 1;
	int R = min(R1, R2);
	return att + sum[R];
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	cin >> C >> T;
	while (T--) {
		cin >> n >> q, mx = 0;
		for (int i = 1; i <= n; i++)	cin >> a[i], mx = max(mx, a[i]);
		for (int i = 1; i <= n; i++)	cin >> x[i];
		a[0] = a[n + 1] = INF;
		x[0] = -INF, x[n + 1] = INF;

		for (int i = 1; i <= n; i++)	sum[i] = sum[i - 1] + a[i];
		for (int i = 1; i <= n; i++)	d[i] = a[i] - sum[i - 1];
		for (int i = 1; i <= n; i++)	d[i] = max(d[i], d[i - 1]);


		while (q--) {
			int b, y, r;
			cin >> b >> y >> r;
			if (y <= x[1])	cout << solveC(b, y, r) << " ";
			else cout << solve(b, y, r) << " ";
		}
		cout << "\n";
	}


	return 0;
}