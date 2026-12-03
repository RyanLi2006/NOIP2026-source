#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],s[500005];
long long b,y,r;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i=1;i<=n;i++)
		{
			cin >> a[i];
		}
		for (int i=1;i<=n;i++)
		{
			cin >> x[i];
		}
		while (q--)
		{
			cin >> b >> y >> r;
			if (y > x[n])
			{
				cout << b << ' ';
				break;
			}
			if (y < x[1])
			{
				for (int i=1;i<=n;i++)
				{
					if (x[i]>y+r || a[i]>b) break;
					b+=a[i];
				}
				cout << b << ' ';
				continue;
			}
			int l=1,R=n;
			long long ls=0,rs=0,ans=0;
			while (R-l>1)
			{
				int m=(l+R)>>1;
				if (a[m]>y) R=m;
				else l=m;
			}
			while (ans!=b)
			{
				ans=b;
				while (true)
				{
					if (R>n) break;
					rs=x[R]-y;
					if (rs > r)
					{
						r=-1;
						break;
					}
					if (a[R] > b)
					{
						break;
					}
					else
					{
						b+=a[R];
						r++;
					}
				}
				r-=rs;
				if (r<=0)
				{
					ans=b;
					break;
				}
				while (true)
				{
					if (l<1) break;
					ls=y-x[l];
					if (ls > r)
					{
						r=-1;
						break;
					}
					if (a[l] > b)
					{
						break;
					}
					else
					{
						b+=a[l];
						l--;
					}
				}
				r-=ls;
				if (r<=0)
				{
					ans=b;
					break;
				}
			}
			cout << ans << ' ';
		}
		cout << endl;
	}
}

