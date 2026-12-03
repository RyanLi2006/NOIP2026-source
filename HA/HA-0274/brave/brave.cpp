#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll C, T, n, q;
ll p;
ll s[500005];
ll minn[500005];
bool b;
struct Monster
{
	ll a, x;
} m[500005];
struct Hero
{
	ll b, y, r;
} h[500005];
bool cmp1(Monster x, Monster y)
{
	return x.x < y.x;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> C >> T;
	while(T--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		{
			cin >> m[i].a;
		}
		for(int i = 1; i <= n; i++)
		{
			cin >> m[i].x;
		}
		sort(m + 1, m + n + 1, cmp1);
		for(int i = 1; i <= n; i++)
		{
			s[i] = s[i - 1] + m[i].a;
			minn[i] = max(minn[i - 1], m[i].a - s[i - 1]);
		}
		for(int i = 1; i <= q; i++)
		{
			cin >> h[i].b >> h[i].y >> h[i].r;
		}
		for(int i = 1; i <= q; i++)
		{
			ll l = 1, r = n + 1, mid;
			while(l < r)
			{
				mid = (l + r) / 2;
				if(m[mid].x > h[i].y)r = mid;
				else l = mid + 1;
			}
			r = l;
			l--;
			p = r, b = 1;
			while(!(b && r == n + 1) && !(!b && l == 0))
			{
				if(15 <= C && C <= 17)
				{
					ll l = 0, r = n, mid;
					while(l < r)
					{
						mid = (l + r + 1) / 2;
						if(minn[mid] <= h[i].b && m[mid].x <= h[i].y + h[i].r)l = mid;
						else r = mid - 1;
					}
					h[i].b += s[l];
					break;
				}
				if(10 <= C && C <= 12 && h[i].b >= 30)
				{
					if(b)
					{
						ll l = 0, r = n, mid;
						while(l < r)
						{
							mid = (l + r + 1) / 2;
							if(m[mid].x <= h[i].y + h[i].r)l = mid;
							else r = mid - 1;
						}
						if(l >= p)h[i].b += s[l] - s[p - 1];
					}
					else
					{
						ll l = 1, r = n + 1, mid;
						while(l < r)
						{
							mid = (l + r) / 2;
							if(m[mid].x >= h[i].y - h[i].r)r = mid;
							else l = mid + 1;
						}
						if(l <= p)h[i].b += s[p] - s[l - 1];
					}
					break;
				}
				h[i].r -= abs(m[p].x - h[i].y);
				h[i].y = m[p].x;
				if(h[i].r < 0)break;
				if(m[p].a <= h[i].b)
				{
					h[i].b += m[p].a;
					if(b)
					{
						p++;
						r++;
					}
					else
					{
						p--;
						l--;
					}
				}
				else
				{
					if(b)
					{
						if(m[l].a > h[i].b)break;
						else
						{
							b = 0;
							p = l;
						}
					}
					else
					{
						if(m[r].a > h[i].b)break;
						else
						{
							b = 1;
							p = r;
						}
					}
				}
			}
			cout << h[i].b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
