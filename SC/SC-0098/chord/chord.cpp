#include <bits/stdc++.h>
#define ll long long
using namespace std;
template <typename T>
void read(T& x)
{
	x = 0; int f = 0, v = getchar();
	while(v != EOF && v != '-' && (v < '0' || v > '9')) v = getchar();
	if(v == '-') f = 1, v = getchar();
	while(v >= '0' && v <= '9') x = (x << 3) + (x << 1) + (v & 15), v = getchar();
	if(f) x = -x;
}
template <typename T>
void write(T x)
{
	if(x < 0) putchar('-'), x = -x;
	if(x < 10) putchar(x | 48);
	else write(x/10), putchar((x%10)|48);
}

ll cid, t, a, b;
ll ans;
ll calc(ll p)
{
	ll na = (a / p * p) + (p * ((a % p) != 0));
	ll det = na - a;
	return 1ll * na / p * (b + det);
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	read(cid), read(t);
	while(t--)
	{
		ans = 2e18;
		read(a), read(b);
		if(a > b) swap(a, b);
		ll c = b-a;
		if(c == 0)
		{
			cout << a << endl;
			continue;
		}
		for(int i = 1; i * i <= c; ++i)
		{
			if(c % i != 0) continue;
			ans = min(ans, calc(i));
			ans = min(ans, calc(c/i));
		}
		cout << ans << endl;
	}
	return 0;
}