#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int c, t, n, q, atk, pos, ti;
int a[N], b[N], w[N], pre[N], erp[N];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t --)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i ++) cin >> w[i];
		for(int i = 1; i <= n; i ++)
		{
			cin >> a[i];
			b[i] = a[i];
		}
		int len = unique(b + 1, b + n + 1) - b;
		for(int i = 1; i <= len; i ++) a[i] = lower_bound(b + 1, b + len + 1, a[i]) - b;//lsh
		
		
		for(int i = 1; i <= q; i ++)
		{
			cin >> atk >> pos >> ti;
			
			int c1 = 0;//当前时间
			bool face = true;
			int cp = lower_bound(b + 1, b + 1 + n, pos) - b - 1;
			int lst1 = cp, lst2 = cp + 1;//左，右上一次最后一个wei攻克的下标 
			ti += pos - b[cp]; //cout << 1;
			
			while(c1 <= t)
			{
				if(face)
				{
					if(cp + 1 > n) {
						//cout << atk << ' ';
						break;
					}
					c1 += b[lst2 - 1] - b[cp]; cp = lst2 - 1; //cout << ti << ' ';
					while(cp + 1 <= n && atk >= w[cp + 1] && c1 + b[cp + 1] - b[cp] <= ti)//传送到未攻克的怪物前 lst2 - 1;
					{
						c1 += b[cp + 1] - b[cp];
						atk += w[cp + 1]; cp ++;
					}
					if(cp + 1 > n) {
						//cout << atk << ' ';
						break;
					}
					lst2 = cp + 1;
					face = false;
				}
				else
				{
					if(cp - 1 < 1)
					{
						//cout << atk;
						break;
					}
					c1 += b[cp] - b[lst1 + 1]; cp = lst1 + 1;
					while(cp - 1 >= 1 && atk >= w[cp - 1] && c1 + b[cp] - b[cp - 1] <= ti)
					{
						c1 += b[cp] - b[cp - 1];
						atk += w[cp - 1]; cp --;
					}
					if(cp - 1 < 1)
					{
						//cout << atk;
						break;
					}
					lst1 = cp - 1;
					face = true;
				}
				//cout << atk << '\n';
			}
			//return 0;
			cout << atk << ' ';
		}
		cout << '\n';
	}
	return 0;
}
