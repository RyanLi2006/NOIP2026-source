#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		long long a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a==1)
		{
			cout<<b<<endl;
			continue;
		}
		if(b==1)
		{
			cout<<a<<endl;
			continue;
		}
		long long l;
		l=max(a-b,b-a);
		if(l==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		long long z=a*b;
		while(1)
		{
			long long r=__gcd(a,b);
			if(r==l)
				break;
			a++,b++;
		}
		cout<<a/l*b<<endl;
	}
	return 0;
}
