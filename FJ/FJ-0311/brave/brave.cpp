#include<bits/stdc++.h>
using namespace std;
int a[1000005],x[1000005];
long long b[1000005]={-1};
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long n,t;
	cin>>n>>t;
	while(t--)
	{
		long long n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=n;i++)
		{
			b[x[i]]=a[i];
		}
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			int ni=y;
			int ans=0;
			int flag=1;
			for(int i=0;i<=r;i++)
			{
				if( b[y] !=-1)
				{
					if(b[y]<=b)
					{
						ans++;
					 } 
					 else
					 {
					 	flag=-flag;
					 }
				}
				y+=flag;
			}
			cout<<ans<<endl;
		 } 
	}
	return 0;
 } 
