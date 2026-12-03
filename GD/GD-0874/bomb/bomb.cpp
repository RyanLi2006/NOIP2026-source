#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read();
const int N = 2e5 + 10;
vector<int> e[N];
ll a[N], b[N];

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int C = read(), T = read();
	while(T--)
	{
		ll n = read(), Q = read();
		for(int i = 1; i <= n; i++) a[i] = read(), b[i] = read();
		for(int i = 1; i < n; i++)
		{
			int u = read(), v = read();
			e[u].emplace_back(v);
			e[v].emplace_back(u);
		}
		ll maxn = 0;
		for(int i = 1; i <= n; i++) maxn = max(maxn, b[i]);
		while(Q--)
		{
			ll w = read(), r = read();
			if(w >= n) printf("0 ");
			else if(r >= 1 && w > (n + 1) / 2) printf("0 ");
			else printf("%lld ", maxn);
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
