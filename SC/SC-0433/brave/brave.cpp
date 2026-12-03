#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	long long c,t;
	cin>>c>>t;
	for(long long i=1;i<=t;i++)
	{
		long long a[500005],ew[500005];
		long long n,q,lct,b,y,r;
		cin>>n>>q;
		for(long long j=1;j<=n;j++)
		{
			cin>>ew[j];
		}
		for(long long js=1;js<=n;js++)
		{
			cin>>lct;
			a[lct]=ew[js];
		}
		for(long long k=1;k<=q;k++)
		{
			long long ans=0,dir=1;
			cin>>b>>y>>r;
			while(ans<=r)
			{
				if(b>=a[y])
				{
					b+=a[y];
					a[y]=0;
				}
				else if(b<a[y])
				{
					if(dir==1)
						dir=-1;
					else if(dir==-1)
						dir=1;
				}
				if(dir==1)
				{
					y++;
					ans++;
				}
				else if(dir==-1)
				{
					y--;
					ans++;
				}
			}
			cout<<b<<endl;
		}
		
	}
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}