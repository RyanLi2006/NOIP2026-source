#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ta,tb,bs,x,ans;
long long gcd(long long a,long long b)
{
	if(a>b) swap(a,b);
	if(b%a==0) return a;
	return gcd(a,b-a);
}
long long solve(long long a,long long b,long long cz)
{
	long long x=1e18+10;
	for(long long i=1;i*i<=cz;i++)
	{
		if((b-a)%i==0)
		{
			if((b-a)/i-a>=0) x=min(x,(b-a)/i-a);
			if(i>=a) x=min(x,i);
		}
	}
	return x;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) 
	{
		cin>>a>>b;
		bs=gcd(a,b);
		a/=bs,b/=bs;
		if(a>b) swap(a,b);
		ans=18e10+10;
		if(b%a==0) cout<<bs*b<<endl;
		else
		{
			if(b-a==1)
			{
				cout<<bs*a*b<<endl; 
			}
			else if(b<=10000)
			{
				for(int x=1;x<=10000;x++)
				{
					ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
				}
				cout<<bs*ans<<endl;
			}
			else 
			{
				cout<<bs*(b+solve(a,b,b-a))<<endl;
			}
		}
	} 
	return 0;
}
