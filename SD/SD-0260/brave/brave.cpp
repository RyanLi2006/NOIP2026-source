#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int c , t , n , q , pos , dir , L , R , cnt , pos1 , k[N] , pos2;
ll a[N] , x[N] , b , y , r , num[N] , cur , minn , pre[N];
void solve()
{
	cin >> n >> q;
	for (int i = 1;i <= n;i ++) cin >> a[i] , pre[i] = pre[i - 1] + a[i];
	minn = a[1] , cnt = 0 , cur = a[1] * 2ll;
	for (int i = 2;i <= n;i ++)
	{
		if  (cur >= a[i])
			cur += a[i];
		else
		{
			num[++ cnt] = minn , k[cnt] = i - 1;
			minn += a[i] - cur , cur = a[i] * 2;
		}
	}
	num[++ cnt] = minn , k[cnt] = n;
	for (int i = 1;i <= n;i ++) cin >> x[i];
	while (q --)
	{
		cin >> b >> y >> r;
		if  (y > x[n])
		{
			cout << b << " ";
			continue;
		}
		if  (c >= 15 && c <= 17)
		{
			if  (y + r < x[1] || b < a[1])
			{
				cout << b << " ";
				continue;
			}
			if  (y + r >= x[n]) pos1 = n; 
			else
			{
				pos1 = lower_bound(x + 1 , x + 1 + n , y + r) - x;
				if  (x[pos1] > y + r) -- pos1;
			}
			if  (b > num[cnt]) pos = cnt;
			else
			{
				pos = lower_bound(num + 1 , num + 1 + cnt , b) - num;
				if  (num[pos] > b) -- pos;
			}
			pos = min(k[pos] , pos1);
			cout << b + pre[pos] << " ";
			continue;
		}
		pos = upper_bound(x + 1 , x + 1 + n , y) - x;
		dir = 1 , L = pos - 1 , R = pos;
		while (r)
		{
			if  (b < a[L] && b < a[R]) break;
			if  (dir == 1)
			{
				if  (x[R] - y > r) break;
				r -= x[R] - y , y = x[R];
				if  (b >= a[R])
				{
					b += a[R];
					if  (R == n) break;
					++ R;
				}
				else dir = -1;
			}
			else
			{
				if  (y - x[L] > r) break;
				r -= y - x[L] , y = x[L];
				if  (b >= a[L])
				{
					b += a[L];
					if  (L == 1) break;
					-- L;
				}
				else dir = 1;
			}
		}
		cout << b << " ";
	}
	cout << "\n";
}
int main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t --) solve();
	return 0;
}
