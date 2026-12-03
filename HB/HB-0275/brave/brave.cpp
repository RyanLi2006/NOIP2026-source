#include <iostream>
#include <algorithm>
using namespace std;
int c,T,n,q,l,r;
long long a[500005],x[500005],b,y,ti,ans,t[2000005],s[500005];
void solve()
{
	cin >> n >> q;
	for(int i=1;i<=n;i++)
	{
		cin >> a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin >> x[i];
	}
	while(q--)
	{
		cin >> b >> y >> ti;
		r=lower_bound(x+1,x+n+1,y)-x;
		if(ti<x[r]-y)
		{
			cout << b << " ";
			continue;
		}
		ti-=(x[r]-y);
		ti+=(x[r]-x[r-1]);
		l=r-1;
		if(a[r]>b&&a[l]>b)
		{
			cout << b << " ";
			continue;
		}
		while(true)
		{
			while(b>=a[r]&&r<=n)
			{
				if(ti<x[r]-x[r-1])
				{
					break;
				}
				ti-=(x[r]-x[r-1]);
				b+=a[r];
				r++;
			}
			if(ti<x[r]-x[r-1]||r>n)
			{
				cout << b << " ";
				break;
			}
			if(ti<x[r]-x[l+1])
			{
				l=lower_bound(x+1,x+n+1,x[r]-ti)-x;
				cout << b+s[r-1]-s[l-1] << " ";
				break;
			}
			ti-=(x[r]-x[l+1]);
			b+=s[r-1]-s[l];
			while(b>=a[l]&&l>=1)
			{
				if(ti<x[l+1]-x[l])
				{
					break;
				}
				ti-=x[l+1]-x[l];
				b+=a[l];
				l--;
			}
			if(ti<x[l+1]-x[l]||l<1)
			{
				cout << b << " ";
				break;
			}
			if(ti<x[r-1]-x[l])
			{
				r=lower_bound(x+1,x+n+1,x[l]+ti)-x;
				if(x[r]>x[l]+ti)r--;
				cout << b+s[r]-s[l] << " ";
				break;
			}
			ti-=(x[r-1]-x[l]);
			b+=s[r-1]-s[l];
		}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while(T--)
	{
		solve();
		cout << "\n";
	}
	return 0;
}
