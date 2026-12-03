#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3+10;
const int Mod = 1e9+7;
ll n,p,a[N],b[N];
ll read();
ll po(ll x,ll p)
{
	ll ans = 1;
	while(p)
	{
		if(p&1) ans = ans * x % Mod;
		x = x * x % Mod;
		p/= 2;
	}
	return ans;
}

ll dfs(int dep)
{
	if(dep > n)
	{
		for(int i=1;i<=n;i++)
		{
			if(b[i] == a[i]) continue;
			if(b[i] < i) {
				for(int j=b[i];j<=i;j++)
					if(b[j]!=b[i]) return 0;
			}
			else
			{
				for(int j=i;j<=b[i];j++)
					if(b[j] != b[i]) return 0;
			}
		}
		ll tot = 0;
		for(int i=1;i<=n;i++) tot += b[i];
		return po(p,tot);
	}
	ll ans = 0;
	for(int i=0;i<=n;i++)
	{
		b[dep] = i;
		ans += dfs(dep + 1);
	}
	return ans;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c = read(),T = read();
	while(T--)
	{
		n = read();
		p = read();
		for(int i=1;i<=n;i++) a[i] = read();
		if(n <= 6) 
		{
			memset(b,-1,sizeof(b));
			cout << dfs(1) << "\n";
			continue;
		}
	}
	return 0;
}

ll read()
{
	ll s = 0,f = 1;
	char ch = getchar();
	while(!isdigit(ch))
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(isdigit(ch))
	{
		s = s * 10 + ch - '0';
		ch = getchar();
	}
	return s*f;
}
