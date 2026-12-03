#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 55;
int c, t, n, q, b, y, r, a[N], p[N], ls[N], rs[N], s[N];
bool d;
bool chk(int x)
{
	return p[x] > y;
}
struct node
{
	int b, y, r, id, ans, tot;
}que[N];
bool cmp(node nd, node oe)
{
	return nd.b < oe.b;
}
bool cmp2(node nd, node oe)
{
	return nd.id < oe.id;
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
		for(int i = 1; i <= n; i++) cin >> p[i];
		if(c >= 15 && c <= 17)
		{
			que[0].b = que[0].ans = 0;
			for(int i = 1; i <= q; i++)
			{
				cin >> que[i].b >> que[i].y >> que[i].r;
				que[i].ans = que[i].b;
				que[i].id = i;
			}
			sort(que + 1, que + q + 1, cmp);
			for(int i = 1, cur = 1; i <= n; i++)
			{
				que[i].ans = que[i - 1].ans + que[i].b - que[i - 1].b;
				while(cur <= n && que[i].ans >= a[cur]) que[i].ans += a[cur++];
				que[i].tot = cur - 1;
			}
			sort(que + 1, que + q + 1, cmp2);
			for(int i = 1, len, L, R, MID; i <= q; i++) 
			{
				len = min(que[i].r, p[que[i].tot] - que[i].y);
				L = 0;
				R = que[i].tot;
				while(L < R)
				{
					MID = (L + R + 1) / 2;
					if(p[MID] - que[i].y <= len) L = MID;
					else R = MID - 1;
				}
				cout << s[L] + que[i].b << " ";
			}
			cout << endl;
			continue;
		}
		for(int i = 1, L, R, MID; i <= q; i++)
		{
			cin >> b >> y >> r;
			d = 1;
			for(int j = 1; j <= n; j++) 
			{
				ls[j] = j - 1;
				rs[j] = j + 1;
			}
			L = 1;
			R = n + 1;
			while(L < R)
			{
				MID = (L + R) / 2;
				if(chk(MID)) R = MID;
				else L = MID + 1;
			} 
			r -= p[L] - y;
			y = L;
			while(r >= 0)
			{
				if(y > n || y < 1) break;
				bool f = 0;
				if(a[y] <= b) 
				{
					b += a[y];
					ls[rs[y]] = ls[y];
					rs[ls[y]] = rs[y];
				}
				else 
				{
					d ^= 1;
					f = 1;
				}
				if(d)
				{
					r -= p[rs[y]] - p[y];
					y = rs[y];
				}
				else 
				{
					r -= p[y] - p[ls[y]];
					y = ls[y];
				}
				if(a[y] > b && f) break;
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
} 
