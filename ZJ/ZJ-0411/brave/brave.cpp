#include<bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f3f3f3f3f
#define int long long
typedef long long ll;
typedef pair<int, int> pii;
auto getmin = [](auto &a, auto b) {a = min(a, b);};
auto getmax = [](auto &a, auto b) {a = max(a, b);};
const int N = 6e5 + 7;
int c, T, n, q, a[N], x[N], ans;
int solve(int b, int y, int R)
{
	int pos = lower_bound(x + 1, x + 1 + n, y) - x, l = pos, r = pos - 1, flag = 1, ch = 0, cnt = 0;;
	while (R > 0)
	{
		ch = 0;
		if (R < 0) return b;
		if (flag)
		{
			if (l > n) return b;
			for (; l <= n; l++)
			{
				R -= abs(y - x[l]);
				y = x[l];
				if (R < 0) return b;
				if (b >= a[l]) b += a[l], ch++;
				else {flag = 0; break;};
			}
		}
		else
		{
			if (R < 0) return b;
			if (r < 1) return b;
			for (; r >= 1; r--)
			{
				R -= abs(y - x[r]);
				y = x[r];
				if (R < 0) return b;
				if (b >= a[r]) b += a[r], ch++;
				else {flag = 1; break;}
			}
			
		}
		if (ch == 0) cnt++;
		else cnt = 0;
		if (cnt > 1) return b;
	}
	return b;
}


int dp[N], sum[N];
void solveC()//起点都在1 从1到i最小需要多少能量 
{
	dp[0] = a[1]; int nw = a[1];
	for (int i = 1; i <= n; i++)
	{
		if (nw >= a[i]) dp[i] = dp[i - 1], nw += a[i];
		else dp[i] += (a[i] - nw) + dp[i - 1], nw = a[i];
		sum[i] = sum[i - 1] + a[i];
//		cout << dp[i] << ' ';
	}//cout << '\n';
	while (q--)
	{
		int b, y, r; cin >> b >> y >> r;
		int p1 = upper_bound(x + 1, x + 1 + n, y + r) - x; p1--;//他最大可以到达那里 
		int p2 = upper_bound(dp + 1, dp + 1 + n, b) - dp; p2--;//他的能量支持他到哪里
		cout << sum[min(p1, p2)] + b << ' '; 
	}
	cout << '\n';
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		if (c >= 15 && c <= 17) {solveC(); continue;}
		while (q--)
		{
			int b, y, r; cin >> b >> y >> r;
			cout << solve(b, y, r) << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
我们定义一个dp状态
dp[j] 
*/
