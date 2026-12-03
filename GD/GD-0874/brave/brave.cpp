#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read();
const int N = 5e5 + 10;
ll a[N], c[N];

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C = read(), T = read();
	while(T--)
	{
		ll n = read(), Q = read();
		for(int i = 1; i <= n; i++) a[i] = read();
		for(int i = 1; i <= n; i++) c[i] = read();
		while(Q--)
		{
			ll k = read(), x = read(), t = read();
			ll r = lower_bound(c + 1, c + n + 1, x) - c;
			ll now = c[r] - x, f = 1, l = r - 1, change = 2;
			while(now <= t)
			{
				if(change == 0) break;
				change--;
				if(f == 1)
				{
					for(int i = r; i <= n + 1; i++)
					{
						if(i == n + 1) goto finish;
						if(k < a[i])
						{
							now += max(c[i - 1], a[r]) - c[l];
							break;
						}
						ll cost = 0;
						cost = c[i + 1] - c[i];
						if(now + cost > t) goto finish;
						k += a[i];
						now += cost;
						r++;
						change = 2;
					}
				}
				else
				{
					for(int i = l; i >= 0; i--)
					{
						if(i == 0) goto finish;
						if(k < a[i])
						{
							now += c[r] - min(c[i + 1], c[l]);
							break;
						}
						ll cost = 0;
						cost = c[i + 1] - c[i];
						if(now + cost > t) goto finish;
						k += a[i];
						now += cost;
						l--;
						change = 2;
					}
				}
				f = -f;
			}
			finish:;
			printf("%lld ", k);
			//if(T == 0 && Q == 0) return 0;
		}
		printf("\n");
	}
	return 0;
}

inline ll read()
{
	ll x = 0, f = 1;
	char ch = getchar();
	while(!isdigit(ch))
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(isdigit(ch))
	{
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x * f;
}
