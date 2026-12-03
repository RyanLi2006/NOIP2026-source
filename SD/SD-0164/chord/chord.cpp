#include <bits/stdc++.h>

using namespace std;

const int N = 100010;
typedef long long ll;

int A, B;
bool st[N];
int p[N], tp;
pair<int, int> v[N];
int n;
int vv[N];
ll res;
int C, T;

int qmi(int a, int b)
{
	int k = 1;
	while (b)
	{
		if (b & 1) k = k * a;
		a = a * a;
		b >>= 1;
	}
	return k;
}

void dfs(int u)
{
	if (u > n)
	{
		int k = 1;
		for (int i = 1; i <= n; i ++)
			k *= qmi(v[i].first, vv[i]);
		ll a = (ll)(A + k - 1) / k * k;
		ll b = (ll)(B + k - 1) / k * k;
		res = min(res, a * b / k);
		return;
	}
	for (int i = 0; i <= v[u].second; i ++)
	{
		vv[u] = i;
		dfs(u + 1);
	}
}

void init()
{
	for (int i = 2; i <= N - 5; i ++)
	{
		if (!st[i]) p[++ tp] = i;
		for (int j = 1; j <= tp && i <= (N - 5) / p[j]; j ++)
		{
			st[i * p[j]] = 1;
			if (i % p[j] == 0) break; 
		}
	}
}

void init2()
{
	n = 0;
	res = 1e18;
	int t = B - A;
	for (int i = 1; i <= tp; i ++)
		if (t % p[i] == 0)
		{
			int cnt = 0;
			while (t % p[i] == 0)
			{
				cnt ++;
				t /= p[i];
			}
			v[++ n] = {p[i], cnt};
		}
	if (t > 1) v[++ n] = {t, 1};
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	init();
	cin >> C >> T;
	while (T --)
	{
		scanf("%d%d", &A, &B);
		if (A > B) swap(A, B);
		if (A == B)
		{
			printf("%d\n", A);
			continue;
		}
		init2();
		
		dfs(1);
		printf("%lld\n", res);
	}
	
	return 0;
}
