#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a>>b;
		long long h=1;
		long long x,m,n;
		long long f=abs(a-b);
		
		int d=0;
		if(f!=1)
			for(long long i=2;i<=f;i++)
				if(f%i==0)
				{
					d=1;
					break;
				}
		if(d==0||f==1||a==1||b==1) 
		{
			h=a*b;
		}
		else if(f<=1000000)
		{
			for(long long i=0;i<=1000000000;i++)
			{
				x=i;
				m=a+x;
				n=b+x;
				if(m%n==0||n%m==0)
				{
					h=max(m,n);
					break;
				}
			}
		}
		else
		{
			long long u=max(a,b);
			long long o=min(a,b);
			for(long long y=u*2;y>=u;y--)
			{
				long long k=y-u;
				if(y%(o+k)==0)
					h=y;
			}
		}
		if(a==b)
		{
			h=a;
		} 
		cout<<h<<endl;
	}	
	return 0;
}