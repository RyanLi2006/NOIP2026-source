#include <bits/stdc++.h>
using namespace std;
const int N = 5001, mod = 1e9 + 7;
int Pow(long long a, long long b)
{
	int mul = 1;
	while (b)
	{
		if (b & 1) mul = mul * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return mul;
}
int C, T, n, p;
vector<int> a;
set<vector<int>> s;
void DFS()
{
	if (s.count(a)) return;
	s.insert(a);
	for (int i = 1; i <= n; i++)
		for (int j = i; j <= n; j++)
			for (int k = i; k <= j; k++)
			{
				vector<int> t = a;
				fill(a.begin() + i, a.begin() + j + 1, k);
				DFS();
				a = t;
			}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	while (T--)
	{
		s.clear();
		cin >> n >> p;
		a.resize(n + 1);
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		DFS();
		int ans = 0;
		for (vector<int> v: s)
			ans = (ans + Pow(p, accumulate(v.begin(), v.end(), 0))) % mod;
		cout << ans << endl;
	}
	return 0;
}
