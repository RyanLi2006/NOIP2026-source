#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read();
const int N = 5010;
const ll mod = 1e9 + 7;
ll a[N], b[N], rem[N][10], cnt = 0;
bool vis[N], pan[int(1e6 + 10)];
ll n, p, ans = 0;

inline ll fpow(ll base, ll up)
{
	ll sum = 1;
	while(up)
	{
		if(up & 1) sum *= base;
		base *= base;
		up >>= 1;
		base %= mod;
		sum %= mod;
	}
	return sum;
}

void dfs(int dep)
{
	if(dep > n) return ;
	if(dep <= n)
	{
		ll sum = 0, sum2 = 0;
		for(int i = 1; i <= n; i++)
		{
			sum += b[i];
			sum2 = sum2 * 7 + b[i];
		}
		if(!pan[sum2])
		{
			ans += fpow(p, sum);
			ans %= mod;
			pan[sum2] = 1;
			//for(int i = 1; i <= n; i++) printf("%d ", b[i]);
			//printf("\n");
		}
	}
	for(int i = 1; i <= n; i++)
	{
		if(!vis[i])
		{
			cnt++;
			for(int j = 1; j <= n; j++) rem[j][cnt] = b[j];
			vis[i] = 1;
			for(int j = i; j >= 1; j--)
			{
				b[j] = i;
				for(int k = i; k <= n; k++)
				{
					b[k] = i;
					dfs(dep + 1);
				}
				for(int k = i; k <= n; k++) b[k] = rem[k][cnt];
			}
			for(int j = 1; j <= n; j++) b[j] = rem[j][cnt];
			cnt--;
			vis[i] = 0;
		}
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int C = read(), T = read();
	while(T--)
	{
		n = read(), p = read();
		for(int i = 1; i <= n; i++) b[i] = a[i] = read();
		ans = 0, cnt = 0;
		memset(pan, 0, sizeof pan);
		memset(rem, 0, sizeof rem);
		dfs(0);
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
