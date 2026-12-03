#include <bits/stdc++.h>
using namespace std;
bool flag[1000001];
int a[11], b[11];
int c[11], d[11];
int l[11], r[11];
long long n, p, mod=998244353, ans;
long long init[101];
void v(int x)
{
	if(x==n+1)
	{
		int num = 0, sum = 0;
		for(int i = 1; i<=n; i++)
		{
			b[i]=a[i];
		}
		for(int i = 1; i<=n; i++)
		{
			for(int j = l[i]; j<=r[i]; j++)
			{
				b[j]=c[i];
			}
		}
		for(int i = 1; i<=n; i++)
		{
			num=num*10+b[i];
			sum+=b[i];
		}
		if(flag[num])
		{
			return;
		}
		flag[num]=true;
		ans=(ans+init[sum])%mod;
		return;
	}
	for(int i = 1; i<=c[x]; i++)
	{
		for(int j = c[x]; j<=n; j++)
		{
			l[x]=i, r[x]=j;
			v(x+1);
		}
	}
	l[x]=0, r[x]=0;
	v(x+1);
}
void dfs(int x)
{
	if(x==n+1)
	{
		v(1);
		return;
	}
	for(int i = 1; i<=n; i++)
	{
		if(!d[i])
		{
			d[i]=1;
			c[x]=i;
			dfs(x+1);
			d[i]=0;
		}
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> p;
		ans=0;
		for(int i = 1; i<=n; i++)
		{
			cin >> a[i];
		}
		for(int i = 1; i<=1000000; ++i)
		{
			flag[i]=false;
		}
		init[0]=1;
		for(int i = 1; i<=100; i++)
		{
			init[i]=init[i-1]*p%mod;
		}
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}
