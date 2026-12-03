#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;
int c,t,n,q;

struct mon
{
	int a,x;
} m[N];

bool cmp(mon x,mon y)
{
	return x.x < y.x;
}

int fd(int x)
{
	if(x <= m[1].x) return 1;
	if(x >= m[n].x) return n + 1;
	for(int i = 1;i <= n;i++) if(m[i].x >= x && m[i - 1].x <= x) return i;
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> m[i].a;
		for(int i = 1;i <= n;i++) cin >> m[i].x;
		sort(m + 1,m + n + 1,cmp);
		while(q--)
		{
			int b,y,r,dir = 0;
			cin >> b >> y >> r;
			int L = fd(y) - 1,R = fd(y);
			while(r > 0 && (b >= m[R].a || b >= m[L].a))
			{
				if(dir == 0)
				{
					while(R <= n)
					{
						if(b >= m[R].a && r - abs(y - m[R].x) >= 0) b += m[R].a,r -= abs(y - m[R].x),y = m[R].x,R++;
						else if(r - abs(y - m[R].x) >= 0) {r -= abs(y - m[R].x),y = m[R].x;break;}
						else {r = 0;break;}
					}
					if(R <= n) dir ^= 1;
					else break;
				}
				else
				{
					while(L >= 1)
					{
						if(b >= m[L].a && r - abs(y - m[L].x) >= 0) b += m[L].a,r -= abs(y - m[L].x),y = m[L].x,L--;
						else if(r - abs(y - m[L].x) >= 0) {r -= abs(y - m[L].x),y = m[L].x;break;}
						else {r = 0;break;}
					}
					if(L >= 1) dir ^= 1;
					else break;
				}
			}
			cout << b << " ";
		}
		cout << ans << "\n";
	}
}
