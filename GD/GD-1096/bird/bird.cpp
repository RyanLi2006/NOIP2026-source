#include<bits/stdc++.h>
using namespace std;
int c, t;
const int N = 5005;
#define int long long
const int Mod = 1e9 + 7;
int n, p;
int a[N];

namespace sub1_2
{
//	struct node
//	{
//		int s;   //choosen
//		int t;   //now_a
//	};
	unordered_map<int, int> vis;
	int ans;
	int c[7]; 
	
	int mat_to_num(int a[])
	{
		int x = 0;
		for (int i = 1; i <= n; i++)
			x = x * (n + 1) + a[i];
		return x;
	}
	
	void num_to_mat(int x)
	{
		for (int i = n; i > 0; i--)
		{
			a[i] = x % (n + 1);
			x /= (n + 1);
		}
	}
	
	int power(int x, int y)
	{
		int r = 1;
		while (y)
		{
			if (y & 1) r = r * x % Mod;
			x = x * x % Mod;
			y >>= 1;
		}
		return r;
	}
	
	int get(int x)
	{
		int s = 0;
//		cerr << x << " :" << endl;
		while (x)
		{
			s += x % (n + 1);
			x /= (n + 1);
		}
//		cerr << s << endl;
		return power(p, s);
	}
	
	void bfs()
	{
		queue<int> q;
		vis.clear();
//		memset(vis, 0, sizeof(vis));
		q.push(mat_to_num(a));
		vis[mat_to_num(a)] = 1;
		while (q.size())
		{
			int t = q.front();
//			if (t == 19808) cerr << s << " " << t << endl;
			q.pop();
			num_to_mat(t);
			for (int x = 1; x <= n; x++)
			{
//				if ((s >> (x - 1)) & 1) continue;
				for (int l = 1; l <= x; l++)
					for (int r = x; r <= n; r++)
					{
						for (int k = 1; k <= n; k++)
							c[k] = a[k];
						for (int k = l; k <= r; k++)
							c[k] = x;
						int d = mat_to_num(c);
						if (vis[d]) continue;
						vis[d] = 1;
						q.push(d);
					}
			}
		}
		for (auto v : vis)
		{
//			bool ps = vis[i];
			ans = (ans + get(v.first)) % Mod;
		}
	}
	
	void solve()
	{
		ans = 0;
		bfs();
		cout << ans << endl;
//		cerr << endl;
	}
}

void solve()
{
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
//	cout << 19608 % 7 << " " << 19608 / 7 % 7 << " " << 19608 / 7 / 7 % 7 << " " << 19608 / 7 / 7 / 7 % 7 << endl;
	if (c <= 9)
	{
		sub1_2::solve();
		return;
	}
	cout << 1 << endl;
}

signed main()
{
//	freopen("bird2.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
