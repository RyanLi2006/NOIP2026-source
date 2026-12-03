#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 666666;

int C, T;
int n, q;
int a[N];
int x[N];
int vis[N];
map<int, int> mst;

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(nullptr),cout.tie(nullptr);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> C >> T;
	
	while(T--)
	{
		mst.clear();
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i], mst[x[i]] = i;
		int d = 1;
		for(int i = 1, b, y, r; i <= q; i++)
		{
			for(int i = 1; i <= n; i++) vis[i] = 0;
			cin >> b >> y >> r;
			for(int j = 1; j <= r; j++)
			{
				y += d;
				if(mst[y] && !vis[mst[y]])
				{
					if(a[mst[y]] > b) d = -d;
					else vis[mst[y]] = 1, b += a[mst[y]];
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	
	return 0;
}
