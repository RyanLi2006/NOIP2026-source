#include<bits/stdc++.h>
using namespace std;
long long m,d[1000005];
long long chai(long long x)
{
	long long i,t=0;
	for(i=2;i*i<x;i++)
	{
		if(x%i==0)
		{
			t++;
			d[t]=i;
			t++;
			d[t]=x/i;
		}
	}
	if(i*i==x)
	{
		t++;
		d[t]=i;
	}
	return t;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b,l=0,i;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a>b)
		{
			m=a;
			a=b;
			b=m;
		}
		if(b-a==1)
		{
			cout<<a*b<<endl;
			continue;
		} 
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		long long min1=10000000000,e,f;
		m=b-a;
		l=chai(m);
		//cout<<"111111  "<<l<<endl;
		if(a%m==0)
		{
		    min1=m*(a/m)*(a/m+1);
		}
		else
		{
		    min1=(a/m+1)*(a/m+2)*m;
		}
		for(i=1;i<=l;i++)
		{
			if(a%d[i]==0)
		    {
		    	e=(a/d[i]);
		    }
		    else
		    {
		    	e=(a/d[i]+1);
		    }
			if(b%d[i]==0)
		    {
		    	f=(b/d[i]);
			}
			else 
			{
				f=(b/d[i]+1);
			}
			min1=min(min1,e*f*d[i]);
		}
		cout<<min1<<endl;
	}
	return 0;
} 

