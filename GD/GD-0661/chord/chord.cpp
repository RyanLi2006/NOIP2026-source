#include<bits/stdc++.h>
using namespace std;
int z[200005],zl=0;
void fj(long long w)
{
	for(int i=1;i<=zl;i++)
		z[i]=0;
	zl=0;
	for(int i=1;i<=sqrt(w);i++)
	{
		if(w%i==0)
			z[++zl]=i;
	}
	for(int i=zl;i>=1;i--)
	{
		z[++zl]=w/z[i];
	}
}
void check(long long x,long long y)
{
	fj(y);
	for(int i=zl;i>=1;i--)
	{
		if(x%z[i]==0)
		{
			cout<<x*y/z[i]<<endl;
			return;
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	long long x,y,ans,a,b,d;
	cin>>t>>t;
	for(int op=1;op<=t;op++)
	{
		cin>>x>>y;
		a=max(x,y)-min(x,y);
		if(a==0)
		{
			cout<<x<<endl;
			continue;
		}
		fj(a);
		c=x;
		x=max(x,y);
		y=min(c,y);
		if(y%a==0 or a%y==0)
		{
			check(x,y);
			continue;
		}
		if(a<y)
		{
			b=y/a;
			b++;
			ans=a*b-y;
			check(x+ans,y+ans);
		}
		else
		{
			b=a/y;
			for(int i=1;i<=zl;i++)
			{
				if(z[i]>b)
				{
					d=i-1;
					break;
				}
			}
			ans=a/d-y;
			check(x+ans,y+ans);
		}
	}
 } 
