#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}
long long lcm(long long a,long long b)
{
	return a/gcd(a,b)*b;
}
long long solve(long long a,long long b,long long i)
{
	a+=(i-a%i)%i;
	b+=(i-b%i)%i;
	return lcm(a,b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		int dif=b-a;
		long long ans=lcm(a,b);
		for(int i=1;i*i<=dif;i++)
		{
			if(dif%i==0)
			{
				ans=min(ans,solve(a,b,i));
				ans=min(ans,solve(a,b,dif/i));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
