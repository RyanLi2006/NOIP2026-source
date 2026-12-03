#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,k,f,q;
long long gcd(long long m,long long n)
{
	long long r=m%n,x,y;
	x=m;y=n;
	while(r>0)
	{
		m=n;n=r;r=m%n;
	}
	return x/n*y;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a>>b;
		k=abs(a-b);
		a=min(a,b);b=a+k;
		if(a==1)cout<<b<<endl;
		else if(k==0)cout<<a<<endl; 
		else if(k<a)
			{
				int xa,xb;
				if(a%k!=0)xa=a/k+1;
				else xa=a/k;
				if(b%k!=0)xb=b/k+1;
				else xb=b/k;
				cout<<k*gcd(xa,xb)<<endl;
			}
		else
		{
			f=sqrt(k);q=max(f,a);
			for(long long j=q;j<=k;j++)
			{
				if(k%j==0)
				{
					cout<<gcd(j,j+k)<<endl;
					break;
				}
			}
		}
	}
	return 0;
}
