#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500050],x[500050],b,y,r;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++)cin>>a[i];
		for(long long j=1;j<=n;j++)cin>>x[j];
		while(q--)
		{
			cin>>b>>y>>r;
			long long ii=0;
			for(long long i=1;i<=n;i++)
			{
				if(x[i]<y)ii=i;
				else break;
			}
			long long iii=0;
			//cout<<ii<<endl;
				for(long long i=ii+1;i<=n;i++)
				{
					if(0<=x[i]-y&&x[i]-y<=r)
					{
						iii=i;
						if(a[i]<=b) 
						{
							b+=a[i];
							a[i]=0;
						}
						else break;
					}
					else break;
				}
			if(iii==n)
			{
				cout<<b<<" ";
				continue;
			}
			r-=(x[iii]-y);
			//cout<<r<<" "<<b<<" "<<iii<<endl;
			for(long long i=iii-1;i>=1;i--)
			{
				if(0<=x[iii]-x[i]&&x[iii]-x[i]<=r)
				{
					if(a[i]<=b) 
					{
						b+=a[i];
					}
					else break;
				}
				else break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}
 	                                                                                           
