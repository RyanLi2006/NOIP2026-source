#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
long long c,t,k=0;
long long gbs(long long a,long long b)
{
	return a*b/__gcd(a,b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long a,b,minn;
		cin>>a>>b;
		if (a>b)swap(a,b);
		minn=a*b/__gcd(a,b);
		long long q=gbs(a,b);
		if (a%b==0||b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		if (b-a==1||a-b==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		for (long long i=0;i<=b-a;i++)minn=min(minn,gbs(a+i,b+i));
		cout<<minn<<endl;
	}
	return 0;
}


