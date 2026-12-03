#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll LIM = 1e17;
int c,t;
int n,q;
ll b,y,r,st,ma;
int pos = 1;
const int MAXN = 5e5 + 5;
ll a[MAXN],sum[MAXN],x[MAXN];
int sl[MAXN],cntl,sr[MAXN],cntr;
int find1()
{
	int l = 1,r = n,mid;
	int st = 0;
	while(l <= r)
	{
		mid = (l + r) >> 1;
		if(x[mid] < y)
		{
			st = mid;
			l = mid + 1;
		}else r = mid - 1;
	}
	return st;
}
int find2()
{
	int l = 1,r = n,mid;
	int st = 0;
	while(l <= r)
	{
		mid = (l + r) >> 1;
		if(x[mid] <= y)
		{
			st = mid;
			l = mid + 1;
		}else r = mid - 1;
	}
	return st;
}
int find3()
{
	int l = 1,r = n,mid;
	int st = 0;
	while(l <= r)
	{
		mid = (l + r) >> 1;
		if(x[mid] >= y)
		{
			st = mid;
			r = mid - 1;
		}else l = mid + 1;
	}
	return st;
}
void findr()
{	
	int l = 1,r = cntr,mid;
	st = cntr + 1;
	while(l <= r)
	{
		mid = (l + r) >> 1;
		if(x[sr[mid]] > y)
		{
			st = mid;
			r = mid - 1;
		}else l = mid + 1;
	}
	st = sr[st];
	return;
}
void findl()
{
	int l = 1,r = cntl,mid;
	st = 0;
	while(l <= r)
	{
		mid = (l + r) >> 1;
		if(x[sl[mid]] < y)
		{
			st = mid;
			l = mid + 1;
		}else r = mid - 1;
	}
	st = sl[st];
	return;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	a[0] = LIM;x[0] = -LIM;
	while(t --)
	{
		cin >> n >> q;
		ma = 0;
		for(int i = 1;i <= n;++ i)
		{
			cin >> a[i];
			ma = max(ma,a[i]);
		}
		a[n + 1] = LIM;
		for(int i = 1;i < n;++ i)
		{
			if(a[i] * 2 < a[i + 1])
			{
				sr[++ cntr] = i + 1;
			}
			if(a[i] > a[i + 1] * 2)
			{
				sl[++ cntl] = i;
			}
		}
		sr[cntr + 1] = n + 1;
		sl[0] = 0;
		sum[0] = 0;
		for(int i = 1;i <= n;++ i)
		{
			cin >> x[i];
			sum[i] = sum[i - 1] + a[i];
		}
		x[n + 1] = LIM;
		sum[n + 1] = sum[n];
		while(q --)
		{
			cin >> b >> y >> r;
			pos = 1;
			int lf = 0,rf = 0;
			int stl = find1(),str = stl + 1;
			lf = a[stl];
			rf = a[str];
			bool flag = false;
			while(r > 0 || flag)
			{
				if(b >= ma)
				{
					if(pos)
					{
						y += r;
						st = find2();
						if(st >= str)b += sum[st] - sum[str - 1];
						r = 0;
					}
					else
					{
						y -= r;
						st = find3();
						if(st <= stl)b += sum[stl] - sum[st - 1];
						r = 0;
					}
					break;
				}
				flag = false;
				if(b < lf && b < rf)break;
				if(pos)
				{
					if(b >= rf)
					{
						findr();
						if(r >= x[st] - y)
						{
							
							b += sum[st - 1] - sum[str - 1];
							str = st;
							rf = a[st];
							r -= x[st] - y;
							y = x[st];
							if(r == 0)flag = true;
						}
						else
						{
							y += r;
							st = find2();
							if(st >= str)b += sum[st] - sum[str - 1];
							r = 0;
						}
					}
					else
					{
						pos = 0;
						r -= x[str] - y;
						y = x[str];
					}
				}
				else
				{
					if(b >= lf)
					{
						findl();
						if(r >= y - x[st])
						{
							b += sum[stl] - sum[st];
							lf = a[st];
							stl = st;
							r -= y - x[st];
							y = x[st];
							if(r == 0)flag = true;
						}
						else
						{
							y -= r;
							st = find3();
							if(st <= stl)b += sum[stl] - sum[st - 1];
//							if(b - a[st] < a[st] && a[st] != LIM)b -= a[st];
							r = 0;
						}
					}
					else
					{
						pos = 1;
						r -= x[stl] - y;
						y = x[stl];
					}
				}
//				cout << sr[4] << ' ';
			}
			cout << b << ' ';
		}
		cntl = 0;
		cntr = 0;
		cout << '\n';
	}
	return 0;
}

