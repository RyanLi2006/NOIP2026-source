#include<cstdio>
#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long a,long long b)
{
	return(b==0?a:gcd(b,a%b));
}
long long w1(long long n,long long m)
{
	long long ans=1e18;
	for(int i=1;i<=sqrt(m);i++)
	{
		if(m%i==0)
		{
			int x=ceil(n*1.0/m)*m-n;
			ans=min(ans,(n+x)*(n+m+x)/gcd(n+x,n+m+x));
			x=ceil(n*1.0/(m/i))*(m/i)-n;
			ans=min(ans,(n+x)*(n+m+x)/gcd(n+x,n+m+x));
		}
	}
	return ans;
}
long long w2(long long n,long long m)
{
	if(m<=sqrt(n))
	{
		for(int i=m;i<=sqrt(n);i++)
			if(n%i==0)return i;
	}
	else
	{
		for(int i=sqrt(n);i>=n/m;i--)
			if((n/i)>=m&&n%i==0)return n/i;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(b>a)swap(a,b);
		if(a%b==0)cout<<a<<"\n";
		else if(b*2>a)cout<<w1(b,a-b)<<"\n";
		else cout<<a+(w2(a-b,b)-b)<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
