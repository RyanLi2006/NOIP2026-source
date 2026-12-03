#include<iostream>
#include<cstdio>
using namespace std;
long long k,s,t;	
long long n,q;
struct gw
{
	long long w,g,h;
}a[500001];
void f(long long x,long long y1,long long y2,long long z)
{
	if(k<a[y1].g&&k<a[y2].g)
		return;
	if(z==1)
	{
	if(k<a[y2].g)
	{
		long long t1=a[y2].w-x+a[y2].w-a[y1].w;
		if(t1>t)
			return; 
		t=t-t1;
		k=k+a[y1].g;
		a[y1].h=1;
		x=a[y1].w;
		int ll=0;
		if(y1==1)
			return;
		for(long long i=y1-1;i>=1;i--)
			if(a[i].h!=1)
			{
				ll=1;
				y1=i;				
			}
		if(ll==0)
		{
			return;			
		}
		f(x,y1,y2,0);
		return;
	}	
	else
	{
		long long t1=a[y2].w-x;
		if(t1>t)
		{
			return;	
		}		
		t=t-t1;
		k=k+a[y2].g;
		a[y2].h=1;
		x=a[y2].w;
		int ll=0;
		for(long long i=y2+1;i<=n;i++)
			if(a[i].h!=1)
			{
				ll=1;
				y2=i;	
				break;			
			}
		if(ll==0)
			return;
		f(x,y1,y2,1);
		return;
	}		
	}
	else
	{
	if(k<a[y1].g)
	{
		long long t1=x-a[y1].w+a[y2].w-a[y1].w;
		if(t1>t)
			return; 
		t=t-t1;
		k=k+a[y2].g;
		a[y2].h=1;
		x=a[y2].w;
		int ll=0;
		if(y2==n)
			return;
		for(long long i=y2+1;i<=n;i++)
			if(a[i].h!=1)
			{
				ll=1;
				y2=i;				
			}
		if(ll==0)
		{
			return;			
		}

		f(x,y1,y2,1);
		return;
	}	
	else
	{
		long long t1=x-a[y1].w;
		if(t1>t)
		{
			return;	
		}		
		t=t-t1;
		k=k+a[y1].g;
		a[y1].h=1;
		x=a[y1].w;
		int ll=0;
		if(y1==1)
			return;
		for(long long i=y1-1;i>=n;i--)
			if(a[i].h!=1)
			{
				ll=1;
				y2=i;	
				break;			
			}
		if(ll==0)
			return;
		f(x,y1,y2,0);
		return;
	}		
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long T1,T2;
	cin>>T1>>T2;
	for(long long T3=1;T3<=T2;T3++) 
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++)
			cin>>a[i].g;
		for(long long i=1;i<=n;i++)
			cin>>a[i].w;
		for(long long i=1;i<=q;i++)
		{
			cin>>k>>s>>t;
			if(a[n].w<s)
			{
				cout<<k<<" ";
				continue;
			}
			long long p=0; 
			for(long long j=1;j<=n;j++)
			{
				if(a[j].w>s)
				{
					p=j;
					break;
				}
			}
			f(s,p-1,p,1);
			cout<<k<<" ";
		for(long long i=1;i<=n;i++)
			a[i].h=0;
		}	
		for(long long i=1;i<=n;i++)
		{
			a[i].g=0;
			a[i].w=0;
		}	
		k=0;
		s=0;
		t=0;
		cout<<endl;
	}
return 0;
}
