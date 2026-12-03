#include <iostream>
#include <algorithm>
using namespace std;
#define ll long long
int c,t;
int dir[2] = {-1,1};
int n, q;
struct mowu
{
	ll a,x;
	bool die = false;
};
mowu mw[500005];
struct tiaozhan
{
	ll b,y,r;
};
tiaozhan tz[500005];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	
	for (int iii = 0; iii < t; iii++)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		{
			cin >> mw[i].a;
		}
		for(int i = 1; i <= n; i++)
		{
			cin >> mw[i].x;
		}
		mw[0].a = mw[n+1].a = 0;
		mw[0].x = -10000000000;
		mw[n+1].x = 10000000000;
		for(int i = 1; i <= q; i++)
		{
			cin >> tz[i].b >> tz[i].y >> tz[i].r;
		}
		for(int i = 1; i <= q; i++)
		{
			int tim = 0;
			int f = 1;
			int p = n+1;
			
			for(int j = n+1; j >= 0; j--)
			{
				if(tz[i].y <= mw[j].x) p = j;
				else break;
			}
			int kill = 0;
			bool lfail = false, rfail = false;
			while(tim <= tz[i].r)
			{
				tim += max(mw[p].x - tz[i].y,tz[i].y - mw[p].x);
				if(tim > tz[i].r) break;
				tz[i].y = mw[p].x;
				if(tz[i].b >= mw[p].a)
				{
					tz[i].b += mw[p].a;
					kill++;
					if(f == 0) lfail = false;
					else rfail = false;
					p += dir[f]*(1);
				}
				else
				{
					if(f == 0) lfail = true;
					else rfail = true;
					f = (f+1)%2;
					p += dir[f]*(kill+1);
				}
				if(rfail&&lfail) break;
				
			}
			cout << tz[i].b << ' ';
		}
		cout << '\n';
	}
	return 0;
}

