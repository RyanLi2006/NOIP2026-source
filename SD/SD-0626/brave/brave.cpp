#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500009],x[500009],k[500009],b,y,r;
void x1(long long m)
{

	for(long long i=m;i<=n;i++)
	{
		if(r-abs(x[i]-y)>=0)
		{
			r-=abs(x[i]-y);
			y=x[i];
			if(b>=a[i])
			{
				b+=a[i];
				a[i]=0;
			}
			else 
			{
				for(long long j=i-1;j>=1;j--)
				{
					if(r-abs(x[j]-y)>=0)
					{
						r-=abs(x[j]-y);
						y=x[j];
						if(b>=a[j])
						{
							b+=a[j];
							a[j]=0;
						}
						else x1(j+1);
					}
					else return;
				}
				if(a[1]==0)return;
			}
			if(a[n]==0)return;
		}
		else return;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++)cin>>k[i];
		for(long long i=1;i<=n;i++)cin>>x[i];
		for(long long i=1;i<=q;i++)
		{
			for(int i=1;i<=n;i++)a[i]=k[i];
			cin>>b>>y>>r;
			if(y<x[1])
			{
				for(long long j=1;j<=n;j++)
				{
					if(r-abs(x[j]-y)>=0)
					{
						r-=abs(x[j]-y);
						y=x[j];
						if(b>=a[j])b+=a[j];
						else break;
					}
					else break;
				}
				cout<<b<<" ";
				continue;
			}
			long long cnt;
			for(long long j=1;j<=n;j++)
			{
				if(x[j]>y)
				{
					cnt=j;
					break;
				}
			}
			if(y>x[n])cout<<b<<" ";
			else if(b<a[cnt]&&b<a[cnt-1])cout<<b<<" ";
			else
			{
				x1(cnt);
				cout<<b<<" ";
			}
		}
		cout<<'\n';
	}
	return 0;
 } 
