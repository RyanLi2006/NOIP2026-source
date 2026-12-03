#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<int, int> PII;
const int RP = 0x7fffffff;
const LL INF = 0x3fffffffffffffffll;
const int N = 6e5 + 10;
LL a[N], x[N];
int pre[N], nxt[N];
LL s[N];
LL wall[N];
//LL rmin[N];
//int vis[i], idx;
int n, q;
//int tmpans;

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t --)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i ++) cin >> a[i], s[i] = s[i - 1] + a[i];
		for(int j = 1; j <= n; j ++) cin >> x[j];
		x[0] = -INF;
		x[n + 1] = INF;
		a[0] = INF;
		a[n + 1] = INF;
		if(15 <= c && c <= 17)
		{
			for(int i = 1; i <= n; i ++) wall[i] = max(wall[i - 1], a[i] - s[i - 1]);
			while(q --)
			{
				LL b, y, r;
				cin >> b >> y >> r;
				int p = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
				int k = upper_bound(wall + 1, wall + n + 1, b) - wall - 1;
				cout << 0ll + b + s[min(n, min(p, k))] << ' ';
			}
		}
//		else if(18 <= c && c <= 19)
//		{
//			bool flag = false;
//			while(q --)
//			{
//				LL b, y, r;
//				cin >> b >> y >> r;
//				if(!flag)
//				{
//					LL r = 1e15 + 10;
//					LL db = 0, bmax = 0;
//					for(int i = 0; i <= n + 1; i ++) pre[i] = i - 1;
//					for(int i = n + 1; i >= 0; i --) nxt[i] = i + 1;
//					int way = 1, cnt = 0;
//					int p = upper_bound(x, x + n + 2, y) - x - 1;
//					while(r > 0)
//					{
//						if(way == 1)
//						{
//							int tail = nxt[p];
//							if(x[tail] - y <= r)
//							{
//								r -= x[tail] - y;
//								y = x[tail];
//								if(b + db < a[tail])
//								{
//									if(cnt > 3) b = a[tail] - db, cnt = 0;
//									else way = -1, cnt ++;
//								}
//								
//								else cnt = 0, 
//								db += a[tail], nxt[pre[tail]] = nxt[tail], pre[nxt[tail]] = pre[tail];
//								p = tail;
//							}
//							else 
//							{
//								break;
//							}
//						}
//						else
//						{
//							int head = pre[p];
//							if(y - x[head] <= r)
//							{
//								r -= y - x[head];
//								y = x[head];
//								if(b < a[head]) way = 1, cnt ++;
//								else cnt = 0, b += a[head], nxt[pre[head]] = nxt[head], pre[nxt[head]] = pre[head]; 
//								p = head;
//							}
//							else break;
//						}
//					}
//					 
//				}
//				cout << b << ' ';
//	//			cerr << b << "\n\n";
//			}
//		}
		else
		while(q --)
		{
			LL b, y, r;
			cin >> b >> y >> r;
			for(int i = 0; i <= n + 1; i ++) pre[i] = i - 1;
			for(int i = n + 1; i >= 0; i --) nxt[i] = i + 1;
			int way = 1, cnt = 0;
			int p = upper_bound(x, x + n + 2, y) - x - 1;
			while(r > 0)
			{
				if(way == 1)
				{
					int tail = nxt[p];
					if(x[tail] - y <= r)
					{
						r -= x[tail] - y;
						y = x[tail];
						if(b < a[tail]) way = -1, cnt ++;
						else cnt = 0, 
						b += a[tail], nxt[pre[tail]] = nxt[tail], pre[nxt[tail]] = pre[tail];
						p = tail;
					}
					else 
					{
						break;
					}
				}
				else
				{
					int head = pre[p];
					if(y - x[head] <= r)
					{
						r -= y - x[head];
						y = x[head];
						if(b < a[head]) way = 1, cnt ++;
						else cnt = 0, b += a[head], nxt[pre[head]] = nxt[head], pre[nxt[head]] = pre[head]; 
						p = head;
					}
					else break;
				}
				if(cnt > 3) break;
			}
			cout << b << ' ';
//			cerr << b << "\n\n";
		}
		cout << '\n';
	}
	
	return 0;
}
