#include<algorithm>
#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;
const int N = 5e5 + 10;
int n,q,tot,kill[N];
ll a[N],x[N];
bool vis[N];
void Solve()
{
	cin >> n >> q;
	for(int i = 1;i <= n;i++)
		cin >> a[i];
	for(int i = 1;i <= n;i++)
		cin >> x[i];
	while(q--)
	{
		for(int i = 1;i <= tot;i++)
			vis[kill[i]] = false;
		tot = 0;
		ll b,y,r,lst = 0,t = (n << 1);
		bool flag = false;
		cin >> b >> y >> r;
		while(lst <= r && t--)
		{
			int pos = lower_bound(x + 1,x + 1 + n,y) - x;
			if(flag)
			{
				pos--;
				while(pos > 0 && vis[pos])
					pos--;
				if(pos < 1)
					break;
			}
			else
			{
				while(pos <= n && vis[pos])
					pos++;
				if(pos > n)
					break;
			}
			lst += (y > x[pos] ? (y - x[pos]) : (x[pos] - y));
			if(lst > r)
				break;
			y = x[pos];
			if(b >= a[pos])
			{
				kill[++tot] = pos;
				b += a[pos];
				vis[pos] = true;
			}
			else
			{
				if(!flag)
					y--,lst++;
				else
					y++,lst++;
				flag = !flag;
			}
		}
		cout << b << " \n"[q == 0];
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin >> c >> T;
	for(int id = 1;id <= T;id++)
		Solve();
	return 0;
}

