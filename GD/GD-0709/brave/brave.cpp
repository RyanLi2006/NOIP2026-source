#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q,a[500001],x[500001];
long long b,y,r;
int zt,jlz,jly;
bool bl;
void yz()
{
	for(int k=jly;k<=n;k++)
	{
		r-=x[k]-y;
		y=x[k];
		if(r<0)
		break;
		if(b>=a[k])
		b+=a[k];
		else
		{
			if(jly==k)
			{
				if(bl)
				break;
				else
				bl=1;
			}
			else
			bl=0;
			jly=k;
			zt=2;
			break;
		}
	}
	return;
}
void zz()
{
	for(int k=jlz;k>=1;k--)
	{
		r-=y-x[k];
		y=x[k];
		if(r<0)
		break;
		if(b>=a[k])
		b+=a[k];
		else
		{
			if(jlz==k)
			{
				if(bl)
				break;
				else
				bl=1;
			}
			else
			bl=0;
			jlz=k;
			zt=0;
			break;
		}
	}
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		for(int j=1;j<=n;j++)
		cin>>a[j];
		for(int j=1;j<=n;j++)
		cin>>x[j];
		for(int j=1;j<=q;j++)
		{
			cin>>b>>y>>r;
			zt=0;
			jly=n+1;
			for(int k=1;k<=n;k++)
			if(x[k]>y)
			{
			jly=k;
			jlz=k-1;
			break;
			}
			bl=0;
			while(zt!=3)
			{
				if(zt!=0)
				{
					cout<<b<<" ";
					break;
				}
				yz();
				if(zt!=2)
				{
					cout<<b<<" ";
					break;
				}
				zz();
			}
		}
		cout<<"\n";
	}
	return 0;
}
