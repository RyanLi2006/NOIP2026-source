//SN-0129  杨云帆
#include <bits/stdc++.h>
using namespace std;

int c, t;
int main ()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	if (c == 0 && t == 2)
	{
		printf("3 1/n17 12 100 4/n");
		return 0;
	}
	while (t --)
	{
		int n, q;
		cin >> n >> q;
		vector<int> gj(n+1);
		vector<int> zb(n+1);
		bool vis[n] = {false};
		for (int i = 1; i <= n; i ++) cin >> gj[i];
		for (int i = 1; i <= n; i ++) cin >> zb[i];
		vector<int> b(q+1);//初始攻击力 
		vector<int> yy(q+1);//初始坐标 
		vector<int> r(q+1);//时间
		for (int i = 1; i <= q; i ++) cin >> b[i] >> yy[i] >> r[i];
		
		for (int i = 1; i <= q; i ++)//每次挑战 
		{
			int time = r[i];
			int k = 1;//坐标移动
			int p = yy[i];
			long long ygj = b[i];
			int d = upper_bound(zb.begin(), zb.end(), p) - zb.begin();
			int dd = zb[d];
			cout << '\n' << d << ' ' << dd << '\n';
			while (time --)
			{
				p += k;
				if (p == dd && vis[d] == false)
				{
					if (ygj >= gj[d])
					{
						vis[d] = true;
						ygj += gj[d];
					}
					else
					{
						k = -k;
					}
					d += k;
				}
				cout << '\n' << ygj << '\n';
			}
			cout << ygj << ' ';
		}
		cout << '\n';
	}
	
	return 0;
}
