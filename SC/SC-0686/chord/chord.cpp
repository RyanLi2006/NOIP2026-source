#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b||b/a*a==b)
		{
			cout<<b<<endl;
			continue;
		}
		long long x=b-a,y,z=1;
		x=(a+x-1)/x*x;
		if(x==a)
		{
			cout<<a*b/(b-a)<<endl;
			continue;
		}
		for(long long i=x/a;;i--)
		{
			if(x%i==0)
			{
				y=x/i-a;
				z=x/i;
				break;
			}
		}
		a+=y;
		b+=y;
		cout<<a*b/z<<endl;
	}
	return 0;
}