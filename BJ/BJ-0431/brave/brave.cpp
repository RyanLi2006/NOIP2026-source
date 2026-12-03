#include <bits/stdc++.h>
using namespace std;
long long a[500010],sa[500010];
int x[500010];
void cu(int x)
{
	char t[20];
	int cnt=0;
	while(x)
	{
		t[++cnt]='0'+x%10;
		x/=10;
	}
	for(int i=cnt;i>=1;i--)putchar(t[i]);
	putchar(' ');
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)sa[i]=sa[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			long long b,xl,xr,t,d=1;
			cin>>b>>xr>>t;
			if(xr>x[n])
			{
				cu(b);
				continue;
			}
			int l=1,r=n;
			while(l<r)
			{
				int mid=(l+r)/2;
				if(x[mid]>xr)r=mid;
				else l=mid+1;
			}
			t-=x[l]-xr;
			xr=l;
			xl=l-1;
			while(t>=0)
			{
				
				if(b<a[xr]&&b<a[xl])break;
				if(d)
				{
					if(xr>n)break;
					if(b>=a[xr])
					{	
						b+=a[xr];
						xr++;
						t-=x[xr]-x[xr-1];
					}
					else
					{
						d=0;
						t-=x[xr]-x[xl];
					}
				}
				else
				{
					if(xl<1)break;
					if(b>=a[xl])
					{	
						b+=a[xl];
						xl--;
						t-=x[xl+1]-x[xl];
					}
					else
					{
						d=1;
						t-=x[xr]-x[xl];
					}
				}
			}
			cu(b);
		}
		putchar('\n');
		
	}
	return 0;
}
