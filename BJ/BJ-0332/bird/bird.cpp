#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 5;
const int INF = 1e9 + 7;
int c,t,n;
long long p,a[maxn];
long long pow1(long long a,long long b)
{
	long long res = a % INF,ans = 1;
	if(b & 1) ans = ans * res % INF;
	b >>= 1;
	while(b)
	{
		res = res * res % INF;
		if(b & 1) ans = ans * res % INF;
		b >>= 1;
	}
	return ans % INF;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		long long ans = 0;
		for(int i = 1;i <= n;i++) cin >> a[i];
		if(c == 3)
		{
			for(int i = 1;i <= n;i++)
			{
				for(int l = 1;l <= i;l++)
				{
					for(int r = i;r <= n;r++)
					{
						if(l == r) continue;
						long long sum = 0;
						for(int j = 1;j <= n;j++)
						{
							if(j < l || j > r)
							{
								sum = (sum + a[j]) % INF;
							}
							else sum = (sum + i) % INF;
						}
						ans = (ans + pow1(p,sum)) % INF;
						//cout << sum << " " << ans << endl;
					}
				}
			}
			long long sum = 0;
			for(int j = 1;j <= n;j++)
			{
				sum = (sum + a[j]) % INF;
			}
			ans = (ans + pow1(p,sum)) % INF;
			//cout << sum << " " << ans << endl;
		}
		cout << ans << endl;
	}
	return 0;
}
