#include<bits/stdc++.h>
using namespace std;
#define N 500005
typedef long long ll;
#define fr(a, b, c) for(ll a = b; a <= c; a++)
#define mem(a, b) memset(a, b, sizeof(a))
ll a[N], X[N];
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	ll c, T, n, q;
	cin >> c >> T;
	while(T--)
	{
		ll ans, y, r, t, fce, lst_back;
		cin >> n >> q;
		fr(i, 1, n)cin >> a[i];
		fr(i, 1, n)cin >> X[i];
		X[n + 1] = 1ll<<61;
		fr(i, 1, q)
		{
			cin >> ans >> y >> r;
			fce = 1;
			lst_back = lower_bound(X + 1, X + n + 1, y) - X;
			t = upper_bound(X + 1, X + n + 1, y) - X;
			r -= abs(y - X[t]);
			y = X[t];
			bool fail = false;
			if(r < 0)
			{
				if(i < q)cout << ans << ' ';
				else cout << ans;
				continue;
			}
			if(ans >= a[t])ans += a[t];
			else
			{
				fce *= -1;
				swap(lst_back, t);
				r -= abs(X[lst_back] - X[t]);
//				fail = true;
				if(r <= 0)
				{
					if(i < q)cout << ans << ' ';
					else cout << ans;
					continue;
				}
			}
			while(true)
			{
				if(!fail)
				{
					t += fce;
					if(t < 0 || t > n)
					{
						cout << ans << ' ';
						break;
					}
					r -= abs(y - X[t]);
					y = X[t];
				}
				if(r < 0)
				{
					if(i < q)cout << ans << ' ';
					else cout << ans;
					break;
				}
				if(ans >= a[t])
				{
					fail = false;
					ans += a[t];
				}
				else
				{
					fce *= -1;
					swap(lst_back, t);
					r -= abs(X[lst_back] - X[t]);
					fail = true;
					if(r <= 0)
					{
						if(i < q)cout << ans << ' ';
						else cout << ans;
						break;
					}
				}
//				cout << lst_back << ' ' << ans << ' ' << t << '\n';
			}
		}
		cout << '\n';
	}
	return 0;
}
//fc brave.ans brave.out
