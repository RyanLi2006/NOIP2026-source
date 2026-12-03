#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,b,y,r;
long long a[500005];
bool x[1000005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>n>>q;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];
		}
		for(int k=1;k<=n;k++)
		{
			cin>>k;
			x[k]=1;
		}
		for(int z=0;z<q;z++)
		{
			cin>>b>>y>>r;
			for(int t=r;t>=0;t--)
			{
				short s=1;
				if(x[y]!=1) continue;
				if(x[y]==1)
				{
					if(b>=a[y])
					{
						b+=a[y];
						s=1;
						continue;
					}
					if(b<=a[y])
					{
						s=-1;
						continue;
					}
				}
				y+=s;
			}
			cout<<b<<endl;
		}
	}
	return 0;
}
