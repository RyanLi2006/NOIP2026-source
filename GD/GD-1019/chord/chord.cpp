#include<bits/stdc++.h>
#include<algorithm>
#include<string>
#include<cmath>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long a,b;
	while(t--)
	{
		cin>>a>>b;
		long long n=max(a,b);
		long long m=min(a,b);
		if(a==b || a%b==0 || b%a==0)
		{
			cout<<n<<endl;
			continue;
		}
		int y=__gcd(a,b);
		if(y!=1 || (n-m)==1)
		{		
			cout<<a/y*b/y*y<<endl;
			continue;
		}
		else if(a%2!=0 && b%2!=0)
		{
			++a;++b;
			y=__gcd(a,b);
			cout<<a/y*b/y*y<<endl;
			continue;
		}
		else
		{
			int x=n-2*m;
			cout<<n+x<<endl;
		}
	}
	return 0;
}
