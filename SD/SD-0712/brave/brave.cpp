#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, n, q, a[1000005], x[1000005], s[1000005], mx[1000005][21], mx2[1000005][21];
int qmx(int l, int r)
{
	int lg = __lg(r-l+1);
	return max(mx[l][lg], mx[r-(1<<lg)+1][lg]);
}
int qmx2(int l, int r)
{
	int lg = __lg(r-l+1);
	return max(mx2[l][lg], mx2[r-(1<<lg)+1][lg]);
}
void rkz(int &b, int &y, int &r)
{
	int b2 = b - s[y];
//	cout << b2 << "!!!!!!";
//	cout << qmx(y+1, y+2) << "???";
	int L = y+1, R = n, pos = y;
	if(b < a[y+1] || x[y+1] - x[y] > r)
		goto end;
	while(L <= R)
	{
		int mid = (L+R)/2;
		if(qmx(y+1, mid) <= b2 && x[mid]-x[y] <= r)
		{
			pos = mid;
			L = mid+1;
		}
		else R = mid-1;
//	cout << mid << "???";
	}
	end:;
	r -= x[pos+1] - x[y];
	b += s[pos] - s[y];
	y = pos+1;
	return;
}
void lkz(int &b, int &y, int &r)
{
	int b2 = b + s[y-1];
//	cout << b2 << "!!!!!!";
//	cout << qmx(y+1, y+2) << "???";
	int L = 1, R = y-1, pos = y;
	if(b < a[y-1] || x[y] - x[y-1] > r)
		goto end;
	while(L <= R)
	{
		int mid = (L+R)/2;
		if(qmx2(mid, y-1) <= b2 && x[y]-x[mid] <= r)
		{
			pos = mid;
			R = mid-1;
		}
		else L = mid+1;
//	cout << mid << "???";
	}
	end:;
	r -= x[y] - x[pos-1];
	b += s[y-1] - s[pos-1];
	y = pos-1;
	return;
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
//	if(c == 15 || c == 16 || c == 17)
//	{
//		
//	}
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			s[i] = s[i-1]+a[i];
			mx[i][0] = a[i]-s[i-1];
//			cout << mx[i][0] << ' ';
			mx2[i][0] = a[i]+s[i];
		}
//		cout << '\n';
		int lg = __lg(n);
		for(int i = 1; i <= lg; i++)
			for(int j = 1; j+(1<<i)-1 <= n; j++)
			{
				mx[j][i] = max(mx[j][i-1], mx[j+(1<<(i-1))][i-1]);
				mx2[j][i] = max(mx2[j][i-1], mx2[j+(1<<(i-1))][i-1]);
			}
		for(int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		x[0] = -99999999999999999ll;
		x[n+1] = 99999999999999999ll;
//		cout << clock() << '\n';
		while(q--)
		{
			int b, y, r;
			cin >> b >> y >> r;
			if(y > x[n])
			{
				cout << b << ' ';
				continue;
			}
			int st = y; 
			y = lower_bound(x+1, x+n+1, y) - x - 1;
//			assert(y);
			r += st-x[y];
			int L = y, R = y+1;
			while(r > 0)
			{
				int b2 = b;
//				cout << y << '!';
				rkz(b, y, r);
//				cout << y << '?';
				R = y;
				r -= x[R]-x[L+1];
				y = L+1;
				lkz(b, y, r);
//				cout << "bb" << b << "bb";
				L = y;
				r -= x[R-1]-x[L];
				y = R-1;
				if(b < a[L] && b < a[R]) break;
//				assert(b >= 2*b2);
			}
			cout << b << ' ';
		}
//		cout << clock() << '\n';
		cout << '\n';
	}
	return 0;
}
