#include <bits/stdc++.h>
#define int long long
using namespace std;

const int P = 1e9 + 7,N = 5005;

int bs[] = {0,1,11,111,1111,11111,111111};
int pw[] = {1,10,100,1000,10000,100000,1000000};

int qpow(int a,int b)
{
	int ans = 1;
	while (b)
	{
		if (b & 1) ans = ans * a % P;
		a = a * a % P;
		b >>= 1;
	}
	return ans;
}

int a[N],b[1000005];
bool vis[1000005];

int n,p,ans = 0;

int calc(int x)
{
	int ret = 0;
	while (x)
	{
		ret += x % 10;
		x /= 10;
	}
	return ret;
}

void dfs(int now)
{
	if (vis[now]) return;
	vis[now] = 1;
	ans = (ans + qpow(p,calc(now))) % P;
	for (int l = 1;l <= n;l++)
		for (int r = l;r <= n;r++)
			for (int k = l;k <= r;k++)
			{
				int fr = now / pw[n - l + 1],ba = now % pw[n - r];
				dfs(fr * pw[n - l + 1] + bs[r - l + 1] * k * pw[n - r] + ba);
			}
}

void solve()
{
	int now = 0;
	ans = 0;
	cin >> n >> p;
	for (int i = 1;i <= n;i++)
		cin >> a[i],now = now * 10 + a[i];
	for (int i = 0;i <= 1000000;i++)
		vis[i] = 0;
	if (n <= 6) dfs(now);
	cout << ans << endl;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin >> c >> t;
	for (;t > 0;t--)
		solve();
	return 0;
}
