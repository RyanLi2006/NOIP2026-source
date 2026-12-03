#include <bits/stdc++.h>

using namespace std;

const int N = 500010;
typedef long long ll;
#define x first
#define y second

int C, T;
int n, Q;
pair<int, int> w[N];

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while (T --)
	{
		scanf("%d%d", &n, &Q);
		for (int i = 1; i <= n; i ++) scanf("%d", &w[i].y);
		for (int i = 1; i <= n; i ++) scanf("%d", &w[i].x);
		while (Q --)
		{
			int ps, t;
			ll b;
			scanf("%lld%d%d", &b, &ps, &t);
			int l = 1, r = n + 1;
			while (l < r)
			{
				int mid = l + r >> 1;
				if (w[mid].x > ps) r = mid;
				else l = mid + 1;
			}
			r = l;
			l --;
			if (r > n)
			{
				printf("%lld ", b);
				continue;
			}
			int op = 1;
			while (t)
			{
				if (w[r].y > b && w[l].y > b) break;
				if (op > 0)
				{
					if (r > n) break;
					t -= w[r].x - ps;
					if (t < 0) break;
					ps = w[r].x;
					if (b >= w[r].y)
					{
						b += w[r].y;
						r ++;
					}
					else op = -1;
				}
				else
				{
					if (l < 1) break;
					t -= ps - w[l].x;
					if (t < 0) break;
					ps = w[l].x;
					if (b >= w[l].y)
					{
						b += w[l].y;
						l --;
					}
					else op = 1;
				}
			}
			printf("%lld ", b);
		}
		puts("");
	}
	
	return 0;
} 
