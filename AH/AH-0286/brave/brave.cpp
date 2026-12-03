#include<bits/stdc++.h>
using namespace std;
int c,m;
int n,q;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int i,j,k,l;
	cin>>c>>m;
	for(i=1;i<=m;i++)
	{
		cin>>n>>q;
		long long a[n+1],x[n+1],x1[n+1];
		for(j=1;j<=n;j++)
		{
			cin>>a[j];
		}
		for(j=1;j<=n;j++)
		{
			cin>>x[j];
		}
		for(j=1;j<=q;j++)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			int t=1;
			for(k=1;k<=n;k++)
			{
				x1[k]=x[k];
			}
			for(k=1;k<=r;k++)
			{
				if(t==1)
				{
					y++;
				}
				else
				{
					y--;
				}
				for(l=1;l<=n;l++)
				{
					if(y==x1[l]&&x1[l]!=999999997)
					{
						if(b>=a[l])
						{
							b=b+a[l];
							x1[l]=999999997;
						}
						else
						{
							t=-1;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
