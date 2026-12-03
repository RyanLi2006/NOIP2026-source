#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read();

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int C = read(), T = read();
	while(T--)
	{
		ll a = read(), b = read();
		if(a > b) swap(a, b);
		ll sum = b - a;
		if(sum == 0)
		{
			printf("%lld\n", a);
			continue;
		}
		ll add = (a / sum + 1) * sum - a;
		ll ans = a / __gcd(a, b) * b, plus = (add + a) / a;
		while(plus && (add + a) / plus >= a)
		{
			if((add + a) % plus != 0)
			{
				plus--;
				continue;
			}
			ll ad = (add + a) / plus - a;
			ll ta = a + ad, tb = b + ad;
			ans = min(ans, ta / __gcd(ta, tb) * tb);
			break;
		}
		printf("%lld\n", ans);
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
