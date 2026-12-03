#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll N = 6e5*10;

struct Cat{
	ll a, x;
	bool vis = false;
}cat[N];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c, t;
	cin >> c >> t;
	while(t--)
	{
		ll n, q;
		cin >> n >> q;
		for(int i=1;i<=n;i++)
		{
			cin >> cat[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin >> cat[i].x;
		}
		ll b, pos, t;
		while(q--)
		{
			cin >> b >> pos >> t;
			int i = 1,way = 1, ono = 0;
			if(c>=15&&c<=17)
			{
				while(t-(cat[i].x-abs(pos))>=0 && i<=cat[n].x)
				{
					if(cat[i].a<=b)
					{
						b+=cat[i].a;
						t-=cat[i].x-abs(pos);
						pos = cat[i].x;
					}
					else
					{
						break;
					}
					i++;
				}
				cout << b << "\n";
			}
			else
			{
				while(cat[i].x < pos)
				{
					i++;
				}
				while(t-(cat[i].x-abs(pos))>=0 && i<=cat[n].x)
				{
					if(ono == 2)
					{
						break;
					}
					while(cat[i].vis)
					{
						i+=way;
					}
					if(cat[i].a<=b)
					{
						b+=cat[i].a;
						t-=cat[i].x-abs(pos);
						pos = cat[i].x;
						cat[i].vis = true;
					}
					else
					{
						way = -1;
						t-=cat[i].x-abs(pos);
						pos = cat[i].x;
						ono++;
					}
					i += way;
				}
				cout << b << "\n";
			}
		}
	}
	return 0;
}