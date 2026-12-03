#include <iostream>
#include <cstdio>
using namespace std;
int t,c;
long long a,b;
long long gcd(long long x,long long y)
{
	if(x%y==0) return y;
	return gcd(y,x%y);
}
void solve1()
{
	long long mn=1ll*a*b/gcd(a,b);
	const long long n=mn-max(a,b);
	for(long long i=1;i<=n;i++)
	{
		long long gg=gcd(a+i,b+i);
		if(gg==1) continue;
		mn=min(mn,1ll*(a+i)*(b+i)/gg);
	}
	cout<<mn<<endl;
}
void solve2()
{
	long long ans=1ll*a*b;
	cout<<ans<<endl;
}
void solve3()
{
	long long cha=a-b;
	long long ans=1ll*a*b/gcd(a,b);
	for(long long i=2;i*i<=cha;i++)
		if(cha%i==0)
		{
			long long x;
			x=i-(a%i);
			ans=min(ans,1ll*(a+x)/i*(b+x));
			if(cha/i!=i)
			{
				long long i1=cha/i;
				long long x1;
				x1=i1-(a%i1);
				ans=min(ans,1ll*(a+x1)/i1*(b+x1));
			}
		}
	cout<<ans<<endl;
}
void solve4()
{
	long long cha=a-b;
	long long ans=1ll*a*b/gcd(a,b);
	long long x=cha-(a%cha);
	cout<<min(ans,1ll*(a+x)*(b+x)/gcd(a+x,b+x))<<endl;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(c<=3) solve1();
		else if(c<=9) solve3();
		else if(c<=12) solve2();
		else if(c<=15) solve3();
		else if(c<=18) solve4();
		else solve3();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
