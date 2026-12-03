#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 1e9 + 7, N = 5e3 + 5;

string org;
bool vis[N];
map <string, bool> mp;
int C, T, n, p, ans, cnt1[N], cnt2[N], dp[N][N]; // dp[i][lst] : 目前在 i，上一个从后面转移的最靠右的数为 lst 的答案 

int qpow (int x, int y)
{
	int res = 1;
	while (y > 0)
	{
		if (y & 1)	res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

void calc (string mask)
{
	//cout << mask << endl;
	int S = 0;
	for (char c : mask)
		S += c - '0';
	ans = (ans + qpow (p, S)) % mod;
}

void dfs (string mask)
{
	//cout << "mask = " << mask << endl;
	if (mp.count (mask))	return;
	calc (mask);
	mp[mask] = true;
	for (int x = 1; x <= n; x++)
		for (int l = 1; l <= x; l++)
			for (int r = x; r <= n; r++)
			{
				//cout << "x = " << x << endl;
				string tmp = mask;
				for (int i = l; i <= r; i++)
					tmp[i - 1] = x + '0';
				dfs (tmp);
			}
}

void clear()
{
	ans = 0;
	org = "";
	mp.clear();
	
	//cout << endl << "_____________" << endl; 
}

void clearD()
{
	memset (dp, 0, sizeof dp);
}

void prepD()
{
	int cnt = 0;
	memset (vis, false, sizeof vis);
	for (int i = 1; i <= n; i++)
	{
		int ch = org[i - 1] - '0';
		if (ch != 0 && !vis[ch])	cnt++;
		cnt1[i] = cnt;
		vis[ch] = true; 
	}
	memset (vis, false, sizeof vis);
	cnt = 0;
	for (int i = n; i >= 1; i--)
	{
		int ch = org[i - 1] - '0';
		if (ch != 0 && !vis[ch])	cnt++;
		cnt2[i] = cnt;
		vis[ch] = true; 
	}
}

void subD()
{
	clearD();
	prepD();
	dp[0][0] = 1;
	for (int i = 1; i <= n; i++) 
		for (int lst = 0; lst < i; lst++) // 上一个为 lst
		{
			if (i == lst) // 自己就是从后面传来的 
			{
				for (int lst2 = 0; lst2 < i; lst2++) // 上一个随意，我从 [i, n] 任意的选一个数字，当然我也可以不改（但是这二者或许有重叠） 
					dp[i][lst] = (dp[i][lst] + dp[i - 1][lst2] * (cnt2[i] + (org[i - 1] == '0')) % mod) % mod;
			}
			else
			{
				dp[i][lst] = (dp[i][lst] + dp[i - 1][lst] * (cnt1[i] + (org[i - 1] == '0')) % mod) % mod; // 又或者，从 [lst, i] 选一个，或者不改（也可能重叠） 
			}
		} 
	for (int lst = 0; lst <= n; lst++)
		ans = (ans + dp[n][lst]) % mod;
	cout << ans << "\n";
}

void mian()
{
	clear();
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
	{
		int ch;
		cin >> ch;
		char c = ch + '0';
		org += c;
	}
	if (C <= 2)	dfs (org), cout << ans << "\n"; // 8pts
	else	subD();
}

signed main()
{
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	cin >> C >> T;
	while (T--)	mian();
	return 0;	
} 
