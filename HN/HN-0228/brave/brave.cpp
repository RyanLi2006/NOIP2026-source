#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[50005],x[50005],b,y,r,u,h[50005],k[50005];
bool f=true;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(h,0,sizeof(h));
		memset(k,0,sizeof(k));
		for(int j=1;j<=n;j++)cin>>a[j];
		for(int j=1;j<=n;j++)cin>>x[j];
		for(int j=1;j<=n;j++)
		{
			h[x[j]]=1;k[x[j]]=a[j];
		}
		for(int j=1;j<=q;j++)
		{
			cin>>b>>y>>r;
			f=true;
			for(long long z=1;z<=r;z++)
			{
				if(f==true)y++;
				else y--;
				if(h[y]!=0)
				{
					if(b>=k[y])b+=k[y];
					else f=false;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
