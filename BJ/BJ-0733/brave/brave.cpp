#include <bits/stdc++.h>
using namespace std;
#define int long long

int c,t;
int n,q,a[500005],x[500005],f[500005];
int find1(int b)
{
	int l = 1,r = n,id = -1;
	while (l <= r)
	{
		int mid = (l+r)/2;
		if (x[mid] < b) l = mid+1;
		else r = mid-1,id = mid;
	}
	return id;
}
int findl(int b)
{
	int l = 1,r = n,id = -1;
	while (l <= r)
	{
		int mid = (l+r)/2;
		if (x[mid] >= b) r = mid-1;
		else 
		{
			if (f[mid] == 0) l = mid+1,id = mid;
			else r = mid-1;
		}
	}
	return id;
}
int findr(int b)
{
	int l = 1,r = n,id = -1;
	while (l <= r)
	{
		int mid = (l+r)/2;
		if (x[mid] <= b) l = mid+1;
		else
		{
			if (f[mid] == 0) r = mid-1,id = mid;
			else l = mid+1;
		}
	}
	return id;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1;i <= n;i++) cin >> a[i];
		for (int i = 1;i <= n;i++) cin >> x[i];
		while (q--)
		{
			for (int i = 1;i <= n;i++) f[i] = 0;
			int b,y,r;
			cin >> b >> y >> r;
			int t = 0,p = 0,cnt = 0;
			int ny = find1(y);
			while (true)
			{
				if (cnt == 2) break;
				if (ny == -1) break;
				if (t+abs(x[ny]-y) > r) break;
				t += abs(x[ny]-y);
				y = x[ny];
				if (a[ny] <= b) 
				{
					cnt = 0;
					b += a[ny];
					f[ny] = 1;
				}
				else 
				{
					cnt++;
					p = 1-p;
				}
				if (p == 0) ny = findr(y);
				else ny = findl(y);
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	
	return 0;
}
