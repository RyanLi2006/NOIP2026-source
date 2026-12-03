#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c, t;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		int n, q;
		cin >> n >> q;
		int a;
		for(int i = 1;i <= n; i++)
			cin >> a >> a;
		int u, v;
		for(int i = 1;i < n; i++)
			cin >> u >> v;
		int w, r;
		for(int i = 1;i <= n; i++)
			cin >> w >> r;
		for(int i = 1;i <= q; i++)
		{
			int ans = time(0);
			cout << ans << ' ';
		}
			
		cout << '\n';
	}
	
	return 0;
}/*
话说，noip有神人榜吗
*/ 
