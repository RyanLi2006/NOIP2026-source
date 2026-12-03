#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

inline ll r()
{
	ll x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9')
	{
		if(ch == '-')
		{
			f = -1;
		}
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = (x << 3) + (x << 1) + (ch ^ '0');
		ch = getchar();
	}
	return x * f;
}

const ll N = 5e5 + 5;
ll c, t, n, q, a[N], x[N];

inline ll to(ll xx)
{
	ll L = 1, R = n;
	while(L <= R)
	{
		ll mid = (L + R >> 1);
		if(x[mid] < xx)
		{
			L = mid + 1;
		}
		else
		{
			R = mid - 1;
		}
	}
	return L;
}

inline void wt(ll x)
{
	if(x > 9) wt(x / 10);
	putchar((x % 10) + 48);
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = r(), t = r();
	while(t--)
	{
		n = r(), q = r();
		for(ll i = 1; i <= n; i++)
		{
			a[i] = r();
		}
		for(ll i = 1; i <= n; i++)
		{
			x[i] = r();
		}
		while(q--)
		{
			ll b = r(), xx = r(), T = r();
			ll d = 1;
			ll w = to(xx);
			ll L = w - 1, R = w;
			T -= abs(x[R] - xx);
			xx = x[R];
			while(T >= 0 && ((d == 1 && R <= n) || (d == -1 && L >= 1)))
			{
				if(b < a[L] && b < a[R]) break;
//				cout <<d << ' ' << L << ' ' << R << ' ' << xx<<'\n';
				if(d == 1)
				{
					if(b >= a[R])
					{
						b += a[R];
						R++;
					}
					else
					{
						d = -1;
					}
				}
				else
				{
					if(b >= a[L])
					{
						b += a[L];
						L--;
					}
					else
					{
						d = 1;
					}
				}
				if(d == 1)
				{
					if(R > n) break;
					T -= abs(x[R] - xx);
					xx = x[R];
				}
				else
				{
					if(L < 1) break;
					T -= abs(x[L] - xx);
					xx = x[L];
				}
			}
			wt(b);
			putchar(' ');
		}
		putchar('\n'); 
	}
	return 0;
}
