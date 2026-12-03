#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MOD = 1000000007;
int n, p, ans;
map<vector<int>, bool> mp;
int ksm(int a, int b)
{
	if (b == 0) return 1;
	int res = 1;
	while (b)
	{
		if (b & 1) res = (res * a) % MOD;
		a = (a * a) % MOD;
		b >>= 1;
	}
	return res;
}
void dfs(vector<int> a){
	int s = 0;
	for (int i = 0; i < n; i += 1) s += a[i];
	ans = (ans + ksm(p, s)) % MOD;

	vector<int> tmp = a;
	for (int x = 0; x < n; x += 1)
	{
		for (int l = 0; l <= x; l += 1)
		{
			for (int r = x; r < n; r += 1)
			{
				for (int i = l; i <= r; i += 1) a[i] = x + 1;
				if (mp[a] == false)
				{
					mp[a] = true;
					dfs(a);
				}
				a = tmp;
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	
	int c, T;
	cin >> c >> T;
	while (T--)
	{
		mp.clear(); ans = 0;

		cin >> n >> p;

		vector<int> a(n);
		for (int i = 0; i < n; i += 1) cin >> a[i];

		mp[a] = true;
		dfs(a);

		cout << ans << endl;
	}
	return 0;
}
