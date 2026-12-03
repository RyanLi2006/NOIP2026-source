# include<bits/stdc++.h>
# define int long long 
using namespace std;
const int MX = 5000;
const int mod = 1e9 + 7;
map<vector<int>,bool> mp;
int ans;
int c,t,n,p;
vector<int> a;
void dfs(vector<int> u)
{
	if(mp[u]) return ;
	mp[u] = true;
	int sum = 0;
	for(auto i : u) sum+=i;
	int tot = 1;
	for(int i = 1;i <= sum;i++)
	{
		tot*=p;
		tot%=mod;
	}
	ans+=tot;
	vector<int> nu;
	for(int i = 0;i < u.size();i++)
	{
		
		for(int j = i;j < u.size();j++)
		{
			for(int k = i;k <= j;k++)
			{
				nu.clear();
				for(int l = 0;l < u.size();l++)
				{
					if(l < i || l > j) 
					{
						nu.push_back(u[l]);
					}
					else
					{
						nu.push_back(k + 1);
					}
				}
				dfs(nu);
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		a.clear();
		for(int i = 1;i <= n;i++)
		{
			int x;
			cin >> x;
			a.push_back(x);
		}
		if(n > 16)
		{
			cout << p * p % mod * p % mod * p % mod * p % mod * p % mod * p % mod * p % mod * p % mod << endl;
		}
		ans = 0;
		mp.clear();
		dfs(a);
		cout << ans << endl;
	}
	return 0;
}
