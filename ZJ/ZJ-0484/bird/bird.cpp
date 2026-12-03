#include <bits/stdc++.h>

using namespace std;

#define ll long long 

namespace IO
{
#define gc getchar
#define pc putchar
template<typename T> inline void read(T& x)
{
	x = 0; char ch = gc(); int s = 1; 
	while (!isdigit(ch)) { if (ch == 0x2d) { s = 0; } ch = gc(); }
	while (isdigit(ch)) { x = x * 0xa + ch - 0x30; ch = gc(); }
	x = s ? x : -x; 
}
template<typename T> inline void write(T x)
{
	if (x < 0) { pc(0x2d); x = -x; }
	if (x > 9) { write(x / 0xa); }
	pc(x % 0xa + 0x30);
}
} using namespace IO;

const ll mod = 1e9 + 7;
const int N = 5005;

int c, t; 

int n, a[N];
ll p, ans; 

inline ll qpow(ll x, ll y) { ll z = 1; while (y) { if (y & 1) { z = z * x % mod; } x = x * x % mod; y/= 2; } return z; }

inline ll f(ll x) { return x * (x + 1) / 2 % mod; }

inline void work()
{
	read(n); read(p); for (int i = 1; i <= n; ++i) { read(a[i]); }
	if (c == 3)
	{
		ans = qpow(p, f(n)); 
		ll res = 0;
		for (int l = 1; l <= n; ++l) 
		{
			for (int r = l + 1; r <= n; ++r)
			{
				for (int k = l; k <= r; ++k)
				{
					res = f(l - 1) + f(n) - f(r) + 1ll * (r - l + 1) * k;
					res = (res % mod + mod) % mod;
					ans = (ans + qpow(p, res)) % mod; 
				}
			}
		}
	}
	write(ans); pc(0xa);
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	read(c); read(t); while (t--) { work(); }
	return 0; 
}