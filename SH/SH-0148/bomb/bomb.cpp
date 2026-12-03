#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
ll C, T, n, q, a[N], b[N], u, v, w, r;
bool vis[N];
vector<ll> e[N];
void dfs(ll u)
{
	vis[u] = 1;
	for(auto i : e[u])
	{
		if(!vis[i])
		{
			dfs(i);
		}
	}
}
bool check(ll mid)
{
	ll cnt1 = 0, cnt2 = 0;
	for(int i = 1; i <= n; i++)
	{
		if(a[i] <= mid)
		{
			vis[i] = 1;
		}
		else
		{
			cnt1++;
			vis[i] = 0;
		}
	}
	if(cnt1 > w)
	{
		return 0;
	}
	for(int i = 1; i <= n; i++)
	{
		if(!vis[i])
		{
			dfs(i);
			cnt2++;
		}
	}
	return cnt2 <= r;
}
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	scanf("%lld%lld", &C, &T);
	while(T--)
	{
		bool flagB = 1;
		scanf("%lld%lld", &n, &q);
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld%lld", &a[i], &b[i]);
			e[i].clear();
			if(a[i] != b[i])
			{
				flagB = 0;
			}
		}
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld%lld", &u, &v);
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--)
		{
			scanf("%lld%lld", &w, &r);
			if(flagB)
			{
				ll L = 1, R = 1e10;
				while(L + 1 != R)
				{
					ll mid = (L + R) / 2;
					if(check(mid))
					{
						R = mid;
					}
					else
					{
						L = mid;
					}
				}
				printf("%lld ", R);
			}
		}
	}
	return 0;
} 
