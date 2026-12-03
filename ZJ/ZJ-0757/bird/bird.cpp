#include<bits/stdc++.h>
using namespace std;
const int N = 5e3 + 5,mod = 1e9 + 7;
int a[N];
int x[N];
bool f[N];
int n,p;
int qmi(int X,long long y)
{
	int now = X,ans = 1;
	while(y)
	{
		if(y & 1)
		{
			ans = (1ll * ans * now) % mod;
		}
		now = (1ll * now * now) % mod;
		y >>= 1;
	}
	return ans;
}
int dfs(int now,int maxn,int maxx)
{
	if(now > n)
	{
		long long sum = 0;
		for(int i = 1;i <= n;i ++)
		{
			sum += x[i];
			if(f[i]) continue;
			for(int j = i + 1;j <= n;j ++)
			{
				if(f[j]) continue;
				if(x[i] >= j && x[j] <= i)
				{
					return 0;
				}
			}
		}
		return qmi(p,sum);
	}
	int ans = 0;
	if(maxn < now)
	{
		x[now] = a[now];
		f[now] = 1;
		ans = (ans + dfs(now + 1,maxn,max(maxx,now))) % mod;
		f[now] = 0;
	}
	for(int i = maxx + 1;i <= n;i ++)
	{
		if(i == a[now] && maxn < now) continue;
		x[now] = i;
		ans = (ans + dfs(now + 1,max(maxn,i),maxx)) % mod;
	}
	return ans;
}
void solve()
{
	cin >> n >> p;
	for(int i = 1;i <= n;i ++)
	{
		cin >> a[i];
	}
	cout << dfs(1,0,0) << '\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t --)
	{
		solve();
	}
	return 0;
}