#include <iostream>
#include <algorithm>
using namespace std;
long long c,t,a,b;
long long gcd(long long a,long long b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
long long solve(long long a,long long b,long long d)
{
	a=(a+d-1)/d*d;
	b=(b+d-1)/d*d;
	long long k=a*b/gcd(a,b);
	return k;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		long long d=b-a,ans=a*b;
		for(long long i=1;i*i<=d;i++)
		{
			if(d%i!=0) continue;
			ans=min(ans,solve(a,b,i));
			if(d/i!=i) ans=min(ans,solve(a,b,d/i));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
