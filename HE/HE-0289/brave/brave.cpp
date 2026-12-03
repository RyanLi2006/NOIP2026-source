#include<bits/stdc++.h>
using namespace std;
int c, t;
long long n, m, a[500005], b[500005], x, k, g, ans, l, r, f;
long long lb()
{
	long long l = 0, r = n + 1, mid;
	while(l < r)
	{
		mid = l + r >> 1;
		if(b[mid] >= x)
		{
			r = mid;
		}
		else
		{
			l = mid + 1;
		}
	}
	return l;
}
long long rb()
{
	long long l = 0, r = n + 1, mid;
	while(l < r)
	{
		mid = l + r + 1 >> 1;
		if(b[mid] < x)
		{
			l = mid;
		}
		else
		{
			r = mid - 1;
		}
	}
	return r;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i = 1; i <= n; ++i)
		{
			cin >> a[i];
		}
		for(int i = 1; i <= n; ++i)
		{
			cin >> b[i];
		}
		a[0] = LLONG_MAX, a[n + 1] = LLONG_MAX;
		b[0] = -1000000001, b[n + 1] = 1000000001; 
		while(m--)
		{
			cin >> g >> x >> k;
			r = lb(), l = rb();
//			cout << l << " " << r << "\n";
			while(1)
			{
				f = 0;
				k -= b[r] - x, x = b[r];
				while(a[r] <= g && k >= 0) f = 1, k -= b[r + 1] - x, x = b[r + 1], g += a[r++];
				k -= x - b[l], x = b[l];
				while(a[l] <= g && k >= 0) f = 1, k -= x - b[l - 1], x = b[l - 1], g += a[l--];
				if(!f) break;
			}
//			cout << l << " " << r << "\n";
			cout << g << " ";
		}
		cout << "\n";
	}
	return 0;
}
