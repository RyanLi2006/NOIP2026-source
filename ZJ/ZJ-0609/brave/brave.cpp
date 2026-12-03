#include<bits/stdc++.h>
using namespace std;
// T2 - brave 

#define int long long
const int N = 5e5 + 10;

struct Monsters
{
	int x;
	int prev;
	int next;
	int sharp;
}a[N];
int n, q;
int b, y, r;
int face;

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while(t --)
	{
		memset(a, 0, sizeof a);
		
		cin >> n >> q;
		for(int i = 1; i <= n; i ++)
			a[i].prev = i - 1, a[i].next = i + 1;
		for(int i = 1; i <= n; i ++)
			cin >> a[i].sharp;
		for(int i = 1; i <= n; i ++)
			cin >> a[i].x;
		while(q --)
		{
			cin >> b >> y >> r;
			face = 1;
			bool flag = false;
			for(int i = 1; i <= n; i ++)
				if(a[i].x >= y)
				{
					flag = true;
					r -= a[i].x - y;
					y = i;
					break;
				}
			if(flag)
			{
				int last = 0;
				while(r >= 0)
				{
					if(b >= a[y].sharp)
					{
						b += a[y].sharp;
						a[a[y].prev].next = a[y].next;
						a[a[y].next].prev = a[y].prev;
					}
					else
						face = -face;
					if(face == 1)
					{
						if(a[y].next > n || a[y].next == last) break;
						last = y;
						r -= a[a[y].next].x - a[y].x;
						y = a[y].next;
					}
					else
					{
						if(a[y].prev < 1 || a[y].prev == last) break;
						last = y;
						r -= a[y].x - a[a[y].prev].x;
						y = a[y].prev;
					}
				}
			}
				
			printf("%lld ", b);
		}
		puts("");
	}
	
	
	
	return 0;
}
/*
big#Surprise@26
*/