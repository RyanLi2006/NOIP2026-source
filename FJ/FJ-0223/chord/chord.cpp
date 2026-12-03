#include <cstdio>
#include <vector>
#include <iostream>
using namespace std;

const int MAX = 1e5;
int c, t;
long long x, y, d, m, ans;
bool vis[MAX + 10] = {0};
vector<int> prime;

long long gcd(long long a, long long b)
{
	if(b == 0)
	{
		return a;	
	}
	return gcd(b, a % b);
}

void solve()
{
	if(y % x == 0)
	{
		ans = y;
		return;
	}
	if(m <= x)
	{
		ans = x / gcd(x, y) * y;
		return;
	}
	for(int i = 0; i < prime.size(); i++)
	{
		while(m % prime[i] == 0)
		{
			ans = m;
			m /= prime[i];
			if(m == x)
			{
				ans = x / gcd(x, y) * y;
				return;	
			}
			if(m < x)
			{
				d = ans - x;
				x = x + d;
				y = y + d;
				ans = x / gcd(x, y) * y;
				return;	
			}
		}
	}
	d = m - x;
	x = x + d;
	y = y + d;
	ans = x / gcd(x, y) * y;
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	for(int i = 2; i <= MAX; i++)
	{
		if(!vis[i])
		{
			prime.push_back(i);
		}
		for(int j = 0; j < prime.size() && i * prime[j] <= MAX; j++)
		{
			vis[i * prime[j]] = true;
			if(i % prime[j] == 0)
			{
				break;
			}
		}
	}
	
	scanf("%d%d", &c, &t);
	while((t--) > 0)
	{
		scanf("%lld%lld", &x, &y);
		if(x > y)
		{
			swap(x, y);
		}
		m = y - x;
		solve();
		printf("%lld\n", ans);
	}
	return 0;
}
