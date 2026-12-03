#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;
int c,T,n,p,t[2500005];
map<vector<int>,int> mp;
int ksm(int x,int y)
{
	int res = 1;
	while(y)
	{
		if(y&1) res = res*x%mod;
		x = x*x%mod;
		y >>= 1;
	}
	return res;
}
void dfs(vector<int> b)
{
	int sum = 0;
	for(int i = 1;i <= n;i++) sum += b[i];
	t[sum]++;
	for(int i = 1;i <= n;i++)
	{
		for(int l = 1;l <= i;l++)
		{
			for(int r = i;r <= n;r++)
			{
				vector<int> c = b;
				for(int j = l;j <= r;j++) c[j] = i;
				if(!mp.count(c))
				{
					mp[c] = 1;
					dfs(c);	
				} 
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> p;
		vector<int> a(n+1);
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 0;i <= n*n;i++) t[i] = 0;
		mp.clear();
		mp[a] = 1;
		dfs(a);
		int ans = 0;
		for(int i = 0;i <= n*n;i++) ans = (ans+ksm(p,i)*t[i]%mod)%mod;
		cout << ans << "\n";
	}
	return 0;
}
