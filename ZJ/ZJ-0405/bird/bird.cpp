#include<bits/stdc++.h>
using namespace std;
int cc,t,n,a[5005],b[1000000],c[100][17],cg,d[5005];
long long p,s,tt;
void ss(int x)
{
	if(x==n+1)
	{
		tt=1;
		s=0;
		for(int i=1;i<=n;i++)
		{
			s=s+a[i]*tt;
			tt=tt*n;
		}
		if(b[s]==0)
		{
			b[s]=1;
			s=0;
			for(int i=1;i<=n;i++)
			{
				s=s+a[i];
			}
			d[s]++;
		}
		ss(1);
		return;
	}
	ss(x+1);
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			for(int ii=i;ii<=j;ii++)
			{
				cg++;
				for(int k=1;k<=n;k++)
				{
					c[cg][k]=a[k];
				}
				for(int k=i;k<=j;k++)
				{
					a[k]=ii;
				}
				ss(x+1);
				for(int k=1;k<=n;k++)
				{
					a[k]=c[cg][k];
				}
				cg--;	
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cc>>t;
	while(t--)
	{
		cin>>n>>p;
		cg=0;
		for(int i=0;i<=1000000;i++)
		{
			b[i]=0;
		}
		for(int i=0;i<=5000;i++)
		{
			d[i]=0;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=0;i<=n*n;i++)
		{
			if(d[i]>0)
			{
				cout<<i<<":"<<d[i]<<endl;
			}
		}
	}
	return 0;
}