#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e5 +5;

int c, T;
int n, q;
int a[N], x[N], s[N];
int nl[N][25], nr[N][25];
int b, y, r;

int mx(int xx, int yy)
{
	if(xx > yy)return xx;
	return yy;
}

int fd(int nww)
{
	if(nww < x[1])return 0;
	int ll = 1, rr = n;
	int mid = (ll + rr + 1) >> 1;
	while(ll != rr)
	{
		if(nww > x[mid])rr = mid - 1;
		else ll = mid;
		mid = (ll + rr + 1) >> 1;
	}
	return ll;
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		{
			s[i] = 0;
			for(int j = 0; j <= 24; j++)
			{
				nl[i][j] = 0;
				nr[i][j] = 0;
			}
		}
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			nl[i - 1][0] = a[i];
			nr[i][0] = a[i];
			s[i] = s[i - 1] + x[i];
		}
		for(int i = 1; i <= n; i++)cin >> x[i];
		for(int j = 1; j <= 24; j++)
		{
			for(int i = 0; i <= n; i++)
			{
				if(i + (1 << j) > n + 1)break;
				nl[i][j] = mx(nl[i][j - 1], nl[i + (1 << (j - 1))][j - 1] - s[i + (1 << (j - 1))] + s[i]);
//				cout << i << "   " << j << "   " << nl[i][j] << '\n';
			}
		}
		for(int j = 1; j <= 24; j++)
		{
			for(int i = n + 1; i >= 0; i--)
			{
				if(i - (1 << j) < -1)break;
				nr[i][j] = mx(nr[i][j - 1], nr[i - (1 << (j - 1))][j - 1] + s[i - (1 << (j - 1))] - s[i]);
//				cout << i << "   " << j << "   " << nl[i][j] << '\n';
			}
		}
		for(int i = 1; i <= q; i++)
		{
			cin >> b >> y >> r;
			if(y > x[n])
			{
				cout << b << '\n';
				continue;
			}
			int nwl = fd(y);
			int nwr = nwl;
			bool f = 1;
			while(f && r > 0)
			{
				cout << nwl << "   " << nwr << '\n'; 
				if(b < nl[nwr][0] && b < nr[nwl][0])break;
				if(nwr > n || nwl < 1)break;
				for(int i = 24; i >= 0; i--)
				{
					if(nwr + (1 << i) > n)continue;
					if(b >= nl[nwr][i] && r < x[nwr + (1 << i)] - y)f = 0;
					if(b >= nl[nwr][i] && r >= x[nwr + (1 << i)] - y)
					{
						y = x[nwr + (1 << i)];
						r -= x[nwr + (1 << i)] - y;
						b += s[nwr + (1 << i)] - s[nwr];
						nwr += (1 << i);
					}
				}
				if(nwr > n || nwl < 1)break;
				for(int i = 24; i >= 0; i--)
				{
					if(nwl - (1 << i) < 0)continue;
					if(b >= nr[nwl][i] && r < y - x[nwr - (1 << i)])f = 0;
					if(b >= nr[nwl][i] && r >= y - x[nwr - (1 << i)])
					{
						y = x[nwl - (1 << i)];
						r -= y - x[nwr - (1 << i)];
						b += s[nwl] - s[nwl - (1 << i)];
						nwl -= (1 << i);
					}
				}
			}
			
			cout << b << ' '; 
		}
		cout << '\n';
	}
	
	return 0;
} 
