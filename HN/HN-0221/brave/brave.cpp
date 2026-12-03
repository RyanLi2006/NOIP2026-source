#include <iostream>
#include <algorithm>
using namespace std;
int c,t,n,q;
struct node{
	int v,x,f = 1;
}a[500005];
void init()
{
	for (int i = 1;i <= n;i++)
	{
		a[i].f = 1;
	}
}
bool cmp(node c,node d)
{
	return c.x < d.x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i].v;
		}
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i].x;
		}
		sort(a + 1,a + n + 1,cmp);
		while (q--)
		{
			int b,y;
			long long s;
			cin >> b >> y >> s;
			init();
			int l = 1,r = n,mid = 1,now = 1,lst = y,nxt = y - 1;
			bool flag = 0;
			if (a[n].x < y)
			{
				cout << b << " ";
				continue;
			}
			else if (a[1].x > y)
			{
				mid = 1;
			}
			else
			{
				while (l < r)
				{
					mid = (l + r) / 2;
					if (a[mid].x < y && a[mid + 1].x > y)
					{
						mid++;
						break;
					}
					if (a[mid].x < y)
					{
						l = mid + 1;
					}	
					else
					{
						r = mid;
					}
				}
			}
			while (s > 0)
			{
				s -= abs(a[mid].x - y);
				if (s < 0)
				{
					break;
				}
				lst = nxt;
				nxt = y;
				y = a[mid].x;
				if (lst == y)
				{
					flag = 1;
					cout << b << "  ";
					break;
				}
				if (b >= a[mid].v)
				{
					if (a[mid].f)
					{
						a[mid].f = 0;
						b += a[mid].v;
					}
					if (now == 1)
					{
						mid++;
					}
					else
					{
						mid--;
					}
				}
				else if (b < a[mid].v)
				{
					if (now == -1)
					{
						mid++;
						now = 1;
					}
					else
					{
						mid--;
						now = -1;
					}
				}
				if (mid > n)
				{
					flag = 1;
					cout << b << " ";
					break;	
				}
			}
			if (!flag)
			{
				cout << b << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}
