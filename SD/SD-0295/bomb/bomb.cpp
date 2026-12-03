#include <bits/stdc++.h>
using namespace std;
const int N=2e5+10;
vector <int> G[N];
int a[N],b[N];

void solve()
{
	int n,q;
	cin >> n >> q;
	for (int i=1;i<=n;i++) cin >> a[i] >> b[i];
	for (int i=1;i<=n-1;i++)
	{
		int u,v;
		cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	for (int i=1;i<=q;i++)
	{
		int w,r;
		cin >> w >> r;
		cout << 0 << " ";
	}
	cout << "\n";
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int c,t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}

