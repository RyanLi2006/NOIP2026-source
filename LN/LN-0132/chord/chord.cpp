#include <bits/stdc++.h>
using namespace std;
long long a[100000005],b[100000005];
long long d[10000005];
long long e[10000005];
int c,t;
long long mbig=1;
long long mingong;
long long minin=0;
int find(long long n,long long m)
{
		minin=min(n,m);
		for(long long i=1;i<=minin;i++)
		{
			if(n%i==0&&m%i==0)
			{
				mbig=max(mbig,i);
			}
		}
		mingong=(n*m)/mbig;
		return mingong;
}
int main()
{	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
	cin>>a[i]>>b[i];
	}
	for(int i=0;i<t;i++)
	{
		
		if(a[i]==b[i])
		{
			cout<<a[i]<<endl;
		}
		else
		{
			long long minn=1e9;
			for(long long x=0;x<a[i]+b[i];x++)
			{
				d[x]=find(a[i]+x,b[i]+x);
				mbig=1;
				minn=min(d[x],minn);	
			}
			cout<<minn<<endl;
			memset(d,0,sizeof(d));
		}
	}
	return 0;
}
