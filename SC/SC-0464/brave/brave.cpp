#include<bits/stdc++.h>
using namespace std;	
int c,t;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin>>c>>t;
	for(int p=1;p<=t;p++)
	{
		int n,q,m;
		int a[550000],x[550000];
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
		{
			cin>>m;
			x[m]=a[i];
		}
		bool l=0;
		for(int i=1;i<=q;i++)
		{
			int b,y,r;
			cin>>b>>y>>r;
			for(int j=0;j<=r;j++)
			{
				if(b>=x[y])
				{
					b=b+x[y];
					y+1;
				}
				else if(b<x[y])
				{
					if(l==0) l=1;
					else if(l==1) l=0;
					for(long long k=y;k<=1000000000;k++)
					{
						long long g=x[k];
						x[k]=x[2*y-k];
						x[2*y-k]=g;
					}
					y+1;
				}
			}
			cout<<b<<" ";
			if(l==1)
				for(long long k=y;k<=1000000000;k++)
					{
						long long g=x[k];
						x[k]=x[2*y-k];
						x[2*y-k]=g;
					}
		}
		cout<<endl;
	}
	return 0;
}