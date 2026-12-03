#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;

int c , t , n , q , b , y , r;
int zx[N], fx[N];

struct node
{
	int a , x , k;
}s[N];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		memset(zx , 0 , sizeof(zx));
		memset(fx , 0 , sizeof(fx));
		for(int i = 1 ; i <= n ; i++)
		{
			cin >> s[i].a;
		}
		for(int i = 1 ; i <= n ; i++)
		{
			cin >> s[i].x;
			if(s[i].x >= 0)
			{
				zx[s[i].x] = i;
			}
			else
			{
				fx[-s[i].x] = i;
			}
		}
		while(q--)
		{
			int f = 1 , l = 0;
			for(int i = 1 ; i <= n ; i++)
			{
				s[i].k = 1;
			}
			cin >> b >> y >> r;
			while(r--)
			{
				int pos = 0;
				y += f;
				if(y >= 0)
				{
					pos = zx[y];
				}
				else
				{
					pos = fx[-y];
				}
				if(pos && s[pos].k == 1)
				{
					if(b >= s[pos].a)
					{
						s[pos].k = 0;
						b += s[pos].a;
						l = 0;
					}
					else
					{
						l++;
						f = -f;
					}
				}
				if(l > 1)
				{
					break;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	
	
	return 0;	
}
