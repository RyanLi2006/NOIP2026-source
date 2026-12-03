#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,a[200005],b[200005],t[200005];
vector<int> g[200005];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> q;
		int sum = 0;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i] >> b[i];
			sum += b[i];
			t[i] = a[i];
		}
		sort(t + 1,t + n + 1);
		for(int i = 1; i < n; i++)
		{
			int u,v;
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u); 
		}
		while(q--)
		{
			int w,r;
			cin >> w >> r;
			int ans = sum;
			for(int i = 1; i <= w; i++) ans -= t[n-i+1];
			cout << ans << '\n';
		}
	}
	return 0;
}
