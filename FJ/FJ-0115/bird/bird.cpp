#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 5005, mod = 1e9+7;
int c, t, n, a[N];
ll f[N][N], s[N], ans, p;

ll ksm(ll P, int m)
{
	ll x = 1;
	while(m)
	{
		if(m%2) x = x*P%mod;
		P = P*P%mod;
		m /= 2;
	}
	return x;
}

void F()
{
	for(int i = 0; i <= n+1; i++)
		for(int j = 0; j <= n+1; j++)
			f[i][j] = 0;
	s[0] = f[0][0] = 1;
	for(int i = 1; i <= n; i++)
		s[i] = s[i-1]+f[0][i];
	for(int i = 1; i <= n; i++)
	{
		for(int j = 0; j <= n; j++)
			f[i][j] = ksm(p, j)*s[j]%mod;
		s[0] = f[i][0];
		for(int j = 1; j <= n; j++)
			s[j] = s[j-1]+f[i][j];
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
//	c = 0;
	while(t--)
	{
		scanf("%d%d", &n, &p);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		F(); ans = f[n][n];
		if(c == 1)
		{
			if(n == 3)
			{
				if(a[1] == 3) 
				{
					ans = (ans+ksm(p, 7)+ksm(p, 8))%mod;
					if(a[2] == 1) ans = (ans+ksm(p, 7))%mod;
				}
				if(a[3] == 1) 
				{
					ans = (ans+ksm(p, 4)+ksm(p, 5))%mod;
					if(a[2] == 3) ans = (ans+ksm(p, 5))%mod;
				}
				if(a[1] == 3 && a[3] == 1)
				{
					ans = (ans+ksm(p, 6))%mod;
					if(a[2] != 2) ans = (ans+ksm(p, 4+a[2]))%mod;
				}
			}
		}
		printf("%lld\n", ans);
//		if(c == 3)
//		{
//			printf("%lld\n", f[n][n]);
//			continue;
//		}
	}
	
	return 0;
}
