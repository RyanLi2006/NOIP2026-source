#include<bits/stdc++.h>
#define int long long
#define vc vector
using namespace std;
constexpr int mo = 1000000007;
int c, n, p, ans;
map<vc<int>, bool> vis;
vc<int> pw;
void srh(vc<int> v, int sum)
{
	if(vis[v])
	{
		return;
	}
	vis[v] = 1;
	ans = (ans + pw[sum]) % mo;
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			for(int k=j;k<=n;k++)
			{
				vc<int> V = v;
				int S = sum;
				for(int l=i;l<=k;l++)
				{
					V[l - 1] = j;
					S += j - v[l - 1];
				}
				srh(V, S);
			}
		}
	}
}
void solve()
{
	cin >> n >> p;
	pw = vc<int>(n * n + 1);
	pw[0] = 1;
	for(int i=1;i<=n*n;i++)
	{
		pw[i] = pw[i - 1] * p % mo;
	}
	vc<int> v(n);
	int sum = 0;
	for(int& i : v)
	{
		cin >> i;
		sum += i;
	}
	ans = 0;
	vis = map<vc<int>, bool>();
	srh(v, sum);
	cout << ans << endl;
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int tt;
	cin >> c >> tt;
	while(tt--)
	{
		solve();
	}
	return 0;
}
