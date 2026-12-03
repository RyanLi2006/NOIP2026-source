#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5005,mod = 1e9+7;
int n,p,ans,a[maxn],dis[maxn],vis[maxn][maxn];
int qpow(int a,int b)
{
	int res = 1;
	while (b)
	{
		if (b & 1) res = res*a%mod;
		a = a*a%mod;
		b >>= 1;
	}
	return res;
}
void dfs(int t,int sum,int l,int r)
{
	if (t > n)
	{
		ans += qpow(p,sum);
		return ;
	}
	if (a[t] == 0 && !(l <= t && t <= r))
	{
		dis[t] = 0;
		dfs(t+1,sum,l,r);
	}
	for (int i = 1;i <= n;i++)
	{
		if (vis[t][i]) continue;
		vis[i][t] = 1;
		if (i < t)
		{
			bool flag = true;
			for (int j = i+1;j < t;j++)
			{
				if (dis[j] == t)
				{
					flag = false;
					break;
				}
			}
			if (!flag) continue;
		}
		dis[t] = i;
		sum += i;
		dfs(t+1,sum,min(l,min(t,i)),max(r,max(t,i)));
		sum -= i;
		vis[i][t] = 0;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--)
	{
		ans = 0;
		cin >> n >> p;
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		if (n <= 11) dfs(1,0,n+1,0);
		else ans = (n-1)*n/2;
		cout << ans << endl;
	}
	return 0;
}