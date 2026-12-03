#include<bits/stdc++.h>
using namespace std;
#define int long long

const int pp = 131;
const int mod = 1000000007;
map <unsigned long long,bool> mp;
int ans = 0;
int n,p;
int a[85];

int qpow(int x,int y)
{
	int sum = 1;
	while(y)
	{
		if(y & 1)
		{
			sum = sum * x % mod;
		}
		x = x * x % mod;
		y /= 2;
	}
	return sum;
}

void dfs(int b[85])
{
	int c[85];
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= i;j++)
		{
			for(int k = i;k <= n;k++)
			{
				unsigned long long now = 0;
				int cnt = 0;
				for(int l = 1;l <= n;l++)
				{
					if(l < j || l > k)
					{
						c[l] = b[l];
					}
					else
					{
						c[l] = i;
					}
					cnt += c[l];
					now = now * pp + c[l];
				}
				if(mp[now] == 0)
				{
					mp[now] = 1;
					ans = (ans + qpow(p,cnt)) % mod;
					dfs(c);
				}
			}
		}
	}
}

signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,t;
	cin >> C >> t;
	while(t--)
	{
		cin >> n >> p;
		mp.clear();
		int cnt = 0;
		unsigned long long now = 0;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
			cnt += a[i];
			now = now * pp + a[i];
		}
		mp[now] = 1;
		ans = qpow(p,cnt) % mod;
		dfs(a);
		cout << ans << '\n';
	}
	return 0;
}
