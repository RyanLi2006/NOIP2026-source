#include <bits/stdc++.h> 

#define int long long

using namespace std;

const int N = 5e3 + 3;
const int mod = 1e9 + 7;

int c, t, n, p, a[N], b[N];
int opx[N], opl[N], opr[N];

map<int, int> mp;

void check(int now)
{
	for (int i = 1; i <= n; i++) b[i] = a[i];
	for (int i = 1; i <= now; i++)
	{
		for (int j = opl[i]; j <= opr[i]; j++)
		{
			b[j] = opx[i];
		}
	}
	int h = 0;
	for (int i = 1; i <= n; i++)
	{
		h = h * 10 + b[i];
	}
	
	mp[h] = 1;
}

void dfs(int now)
{
	check(now - 1);
	if (now >= n * 2)
	{
		return ;
	}
	for (int i = 1; i <= n; i++)
	{
		for (int l = 1; l <= i; l++)
		{
			for (int r = i; r <= n; r++)
			{
				opx[now] = i;
				opl[now] = l;
				opr[now] = r;
				dfs(now + 1);
			}
		}
	}
}

int qpow(int x, int y)
{
	if (y == 1) return x;
	if (y == 0) return 1;
	int a = qpow(x, y / 2);
	if (y % 2 == 1) return a * a % mod * x % mod;
	return a * a % mod;
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = n + 1; i <= 3; i++) a[i] = 0;
		mp.clear();
		dfs(1);
		int ans = 0;
		for (auto i : mp)
		{
			int now = i.first, x = 0;
			vector<int> as;
			while (now)
			{
				as.push_back(now % 10);
				x += now % 10;
				now /= 10;
			}
//			reserve(as.begin(), as.end());
//			for (auto aaa : as)
//			{
//				cout << aaa << ", ";
//			}
//			cout << "\n";
			ans += qpow(p, x);
			ans %= mod;
//			cout << now.first << " " << now.second.first << " " << now.second.second << "\n";
		}
		cout << ans << "\n";
	}
	
	return 0;
}
