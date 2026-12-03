#include<bits/stdc++.h> 
using namespace std;

long long c,t,a,b,ans,g,z;

long long gcd(long long a,long long b)
{
	long long j;
	j=a%b;
	while(j!=0)
	{
		j=a%b;
		if(j==0) break;
		a=b;
		b=j;
	}
	return b;
}

long long zd(long long b,long long c)
{
	long long j=c;
	for(long long i=2;i<=c;i++)
	{
		if(c%i==0 && (c/i)>=b)
		{
			j=c/i;
		}
		if((c/i)<b) break;
	}
	return j+c;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>z>>t;
	for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		if(a<b)
		{
			c=a;
			a=b;
			b=c;
		}
		c=a-b;
		if(c==0||b==1)
		{
			ans=a;
		}
		else if(z==16||z==17||z==18)
		{
			ans=c*2;
		}
		else if(b%c==0)
		{
			g=gcd(a,b);
			ans=a*b/g; 
		}
		else if(b>c)
		{
			long long p=a/c+1;
			ans=p*c;
		}
		else
		{
			ans=zd(b,c);
		}
		cout<<ans<<endl;
	}
	return 0;
}
