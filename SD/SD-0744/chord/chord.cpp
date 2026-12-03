#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;

long long gcd(long long a,long long b)
{
	return b?gcd(b,a%b):a;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(b>a) swap(a,b);
		long long p=a-b;
		if(a==b) cout << a << '\n';
		else if(p==1) cout << a*b << '\n';
		else if(c<10||p<=1e4+1)
		{
			long long minx=a*b;
			for(long long x=1;x<p;x++)
			{
				minx=min(minx,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			cout << minx << '\n';
		}
		else if(c>=16&&c<19)
		{
			long long x=p-(a%p);
			cout << min(a*b,(a+x)*(b+x)/gcd(a+x,b+x)) << '\n';
		}
		else
		{
			cout << a*b;
		}
	}
	return 0;
}
