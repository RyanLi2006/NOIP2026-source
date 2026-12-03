#include <bits/stdc++.h>
using namespace std;

void solve()
{
	int n,q,maxx = 0;
	cin >> n >> q;
	for (int i = 1,a,b;i <= n;i++) 
	{
		cin >> a >> b;
		maxx = max(maxx,b);
	}
	for (int i = 1,u,v;i < n;i++) cin >> u >> v;
	while (q--)
	{
		int w,r;
		cin >> w >> r;
		if (w) cout << 0 << " ";
		else cout << maxx << " ";
	}
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}
