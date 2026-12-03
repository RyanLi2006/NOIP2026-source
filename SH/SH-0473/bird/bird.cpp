#include<iostream>
#include<algorithm>
#include<cstring>
#include<cstdio>
using namespace std;

const int mod = 1e9 + 7;

struct Range
{
	int l , r;
}st[5010];

int n , P , p[25000010] , a[5010] , b[5010] , tp , ans;

bool chk()
{
	tp = 0;
	st[++tp] = {0 , n + 1};
	for (int i = 1; i <= n; i++)
	{
		if (b[i] == a[i])
		{
			bool flag = true;
			for (int j = 1; j < i; j++)
			{
				if (b[j] != a[j] && b[j] >= i) flag = false;
			}
			for (int j = i + 1; j <= n; j++)
			{
				if (b[j] != a[j] && b[j] <= i) flag = false;
			}
			if (b[i] == 0 && !flag) return false;
			if (flag) continue;
		}
		if (b[i] > i)
		{
			while (tp > 0 && st[tp].r <= b[i]) tp--;
			st[++tp] = {i , b[i]};
		}
		else if (b[i] < i) // b[i] = i is always satisfied
		{
			bool flag = (tp == 1);
			for (int j = tp; j >= 2; j--)
			{
				if (i > st[j].r && b[i] > st[j - 1].l)
				{
					flag = true;
					break;
				}
			}
			if (!flag) return false;
		}
	}
	return true;
}

void dfs(int step)
{
	if (step > n)
	{
		if (chk())
		{
			int sum = 0;
			//printf("b[]:");
			for (int i = 1; i <= n; i++)
			{
				sum += b[i];
				//printf("%d " , b[i]);
			}
			//puts("");
			ans = (ans + p[sum]) % mod;
		}
		return;
	}
	for (int i = min(1 , a[step]); i <= n; i++)
	{
		b[step] = i;
		dfs(step + 1);
	}
}

int main()
{
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C , T;
	cin >> C >> T;
	while (T--)
	{
		cin >> n >> P;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		p[0] = 1;
		for (int i = 1; i <= n * n; i++)
		{
			p[i] = 1ll * p[i - 1] * P % mod;
		}
		if (C <= 2)
		{
			ans = 0;
			dfs(1);
			cout << ans << '\n';
		}
	}
	return 0;
}
