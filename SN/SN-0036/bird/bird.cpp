#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 1000000007;
int testid,test,n,p,a[5005],ans,pw[25000005];
set<vector<int> > st;

void dfs(vector<int> now)
{
	if (st.count(now)) return;
	st.insert(now);
	int sum = 0;
	for (int i = 1;i <= n;i++) sum += now[i];
	ans = (ans+pw[sum])%mod;
	for (int i = 1;i <= n;i++)
	{
		for (int l = 1;l <= i;l++)
		{
			for (int r = i;r <= n;r++)
			{
				vector<int> tmp = now;
				for (int j = l;j <= r;j++) tmp[j] = i;
				dfs(tmp);
			}
		}
	}
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);	
	cin >> testid >> test;
	while (test--)
	{
		cin >> n >> p;
		vector<int> v(n+1);
		for (int i = 1;i <= n;i++) cin >> a[i],v[i] = a[i];
		pw[0] = 1;
		for (int i = 1;i <= n*n;i++) pw[i] = pw[i-1]*p%mod;
		st.clear(),ans = 0,dfs(v);
		cout << ans << '\n';
	}
	return 0;
}
