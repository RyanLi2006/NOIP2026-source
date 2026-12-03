#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d,g;
long long lcm(long long x,long long y)
{
	long long z=__gcd(x,y);
	return (x/z)*(y/z)*z;
}
long long solve()
{
	cin>>a>>b;
	g=__gcd(a,b);
	a/=g;
	b/=g;
	if (a>b)
		swap(a,b);
	d=b-a;
	if (a==1)
		return b*g;
	if (d==0)
		return a*g;
	if (d==1)
		return a*b*g;
	if (d>=a)
	{
		if (d/a==1)
			return (b+d-a)*g;
		if (__gcd(d/a,d)==1)
			return (b/d+1)*d*g;
		return (b+d/(d/a)-a)*g;
	}		
	if (a/d*d==a)
		return lcm(a/d,b/d)*d;
	return lcm(a/d+1,b/d+1)*d;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while (t--)
		cout<<solve()<<"\n";
	return 0;
} 
