#include<bits/stdc++.h>
using namespace std;
const int N = 5010,MOD = 1e9+7;
int n;
long long q,ans,s[N];
int a[N];
long long qmi(long long x,long long y)
{
	long long an = 1;
	while(y)
	{
		if(y%2) an = (an * x)% MOD;
		x = (x*x)%MOD;
		y/=2;
	}
	return an;
}
void dfs(int now,int sum)
{
	if(now == n+1)
	{
		ans = (ans + qmi(q,sum)) % MOD;
		return;
	}
	dfs(now + 1,sum);
	for(int l=now;l>=1;l--)
	{
		for(int r=now;r<=n;r++)
		{
			dfs(r + 1,sum - s[r] + s[l-1] + (l - r + 1) * now);
		}
	}
}
void solve()
{
	memset(s,0,sizeof s);
	ans = 0;
	cin >> n >> q;
	for(int i=1;i<=n;i++) cin >> a[i],s[i] = s[i-1] + a[i];
	if(q == 1)
	{
		cout << qmi(2,n) << "\n";
	}
	else
	{
		dfs(1,0);
		cout << ans << "\n";
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
