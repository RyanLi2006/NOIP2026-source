#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 7;
const int inf = 1e18 + 7;

int C, T;
int a, b, ans, n;
int p[N], cnt;
bool vis[N];
int f[N], mxd;

void findp()
{
	vis[1] = 1;
	for(int i = 2; i < N ; i++)
	{
		if(vis[i] == 0) p[++cnt] = i;
		for(int j = 1; j <= cnt; j++)
		{
			if(p[j] * i >= N) break;
			vis[p[j] * i] = 1;
			if(i % p[j] == 0) break;
		}
	}
}

int gcd(int a, int b)
{
	while(a % b)
	{
		int c = a % b;
		a = b;
		b = c;
	}
	return b;
}

void dfs(int d, int num)
{
	if(d > mxd)
	{
		int x = (a / num + (a % num != 0)) * num;
		int y = (b / num + (b % num != 0)) * num;
		int c = gcd(x, y);
		ans = min(ans, x * y / c);
		num *= n;
		x = (a / num + (a % num != 0)) * num;
		y = (b / num + (b % num != 0)) * num;
		c = gcd(x, y);
		ans = min(ans, x * y / c);
		return;
	}
	dfs(d + 1, num);
	for(int i = 1; i <= f[d]; i++)
	{
		num *= p[d];
		dfs(d + 1, num);
	}
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(nullptr),cout.tie(nullptr);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	findp();
	
	cin >> C >> T;
	while(T--)
	{
		cin >> a >> b;
		n = abs(a - b);
		ans = inf;
		memset(f, 0, sizeof(f));
		if(n == 0)
		{
			cout << a << "\n";
			continue;
		}
		for(int i = 1; i <= cnt && n != 1; i++)
		{
			while(n % p[i] == 0) n /= p[i], f[i]++, mxd = i;
		}
		dfs(1, 1);
		cout << ans << "\n";
	}
	
	return 0;
}
