#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 0x3f3f3f3f;
const int N = 5e5 + 10;
int d , t , b [N] , n , qq , bb , x , r , q , c [N];

struct node 
{
	int x , g;
}a [N];
bool cmp (node a1 , node a2)
{
	return a1.x < a2.x;
}
signed main()
{
		freopen ("brave.in" , "r" , stdin);
		freopen ("brave.out" , "w" , stdout);
		cin >> t >> t;
		while ( t-- )
		{
			cin >> n >> q;
			for (int i = 1; i <= n; i++)
				cin >> a [i].g;
			for (int i = 1; i <= n; i++)
			{
				cin >> a [i].x;
				b [a [i].x] = a [i].g;
				c [a [i].x] = b [a [i].x];
			}
			sort (a + 1 , a + n + 1 , cmp);
			int lak = a [n].x + 1;
			int laww = a [1].x - 1;
			while ( q-- )
			{
				cin >> bb >> x >> r;
				int f = 1;
				bool flag1 = 0 , flag2 = 0;
				for (int i = x; r >= 0; i += f , r--)
				{
					if ( (i >= lak && f == 1 ) || (i <= laww && f == -1))
						break;
					if (c [i])
					{
						if (bb >= c [i])
						{
							bb += c [i];
							c [i] = 0;
							flag1 = flag2 = 0;
						}	
						else
						{
							if (f = 1)
							{
								flag1 = 1;
								f = -f;
							}
							else
							{
								flag2 = 1;
								f = -f;
							}
							if (flag1 && flag2)
								break;	
						}	
					}
				}
				cout << bb << " ";	
				for (int i = 1; i <= n; i++)
					c [a [i].x] = b [a [i].x];
			}
			cout << "\n";
			memset (b , 0 , sizeof (b));
		}
		return 0;
}

