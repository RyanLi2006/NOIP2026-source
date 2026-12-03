#include <iostream>
#include <algorithm>
#include <cstring>
#define int long long

using namespace std;

const int N = 5e5 + 10;
const int LEFT = -1;
const int RIGHT = 1; 

int c, t, n, q;
int b, y, r;
int a[N], x[N];
int vis[N];

inline void turn(int &dir)
{
	dir = -dir;
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; ++i)
			cin >> a[i]; 
		for (int i = 1; i <= n; ++i)
			cin >> x[i];
//		cout << t << "\n";
		while (q--)
		{
			cin >> b >> y >> r; // 初始 b 攻击力，在 y，时长为 r
			int pos = y, dir = RIGHT; 
			int atk = b;
			int idx = lower_bound(x + 1, x + n + 1, pos) - x;
			int ll = idx - 1, rr = idx;
			while (r)
			{
				int epos = x[idx];
				int edist = abs(epos - pos);
				if (edist > r) // 最近的敌人也到达不了 
					break;
					
				r -= edist, pos = epos;
//				cout << pos << ' ' << ll << ' ' << rr << "\n";
				int eatk = a[idx];
				if (atk >= eatk)
				{
					atk += eatk;
					vis[idx] = 1;
					
					while (vis[idx] == 1)
					{
						if (dir == LEFT)
						{
							idx--;
							ll--;
						}
						else
						{
							idx++;
							rr++;
						}
						
						if (idx <= 0 || idx > n)
						{
							idx = -1;
							break;
						}
					}
				}
				else
				{
					turn(dir);
					if (vis[idx] == -q - 1024)
						break;
					vis[idx] = -q - 1024;
					
					if (dir == RIGHT)
						idx = rr;
					else
						idx = ll;
				}
				if (idx == -1)
					break;
			} 
			cout << atk;
			if (q)
				cout << " ";
			memset(vis, false, sizeof vis);
		}
		cout << "\n";
	}
	return 0;
}
 
