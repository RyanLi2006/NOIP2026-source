#include <bits/stdc++.h>
#define int long long
using namespace std;
const int CN = 502,MOD = 1e9+7;
int c,t,n,ans,sum,a[CN],p[CN*CN];
vector <int> vec,tmp;
map <vector<int>,bool> mp;
void dfs(vector <int> vec)
{
	if (mp[vec])
		return;
	mp[vec] = 1;
	for (int l = 1;l <= n;l++)
		for (int x = l;x <= n;x++)
			for (int r = x;r <= n;r++)
			{
				tmp = vec;
				for (int i = l;i <= r;i++)
					tmp[i] = x;
				dfs(tmp);
			}
}
#undef int
int main()
#define int long long
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		mp.clear();
		a[0] = -1;
		cin >> n >> p[1];
		p[0] = 1;
		for (int i = 2;i <= n*n;i++)
			p[i] = p[i-1]*p[1]%MOD;
		vec.clear();
		vec.push_back(0);
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i];
			vec.push_back(a[i]);
		}
		dfs(vec);
		ans = 0;
		for (auto [vec,a]:mp)
		{
			sum = 0;
			for (auto x:vec)
				sum += x;
			(ans += p[sum]) %= MOD;
		}
		cout << ans << '\n';
	}
	return 0;
}