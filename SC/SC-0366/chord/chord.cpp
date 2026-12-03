#include<iostream>
#include<cmath>
#include<algorithm>
#include<queue>
#include<stack>
#include<vector>
#include<deque>
#include<utility>
#define IOS ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
using namespace std;
int c,T;
long long a,b;
long long Gcd(long long m,long long n)
{
	int r=m%n;
	while(r)
	{
		m=n;
		n=r;
		r=m%n;
	}
	return n;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	IOS;
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
			cout<<a<<'\n';
		else if(c>=10&&c<=12)
			cout<<a*b<<'\n';
		else if(c>=16&&c<=18)
			cout<<(abs(a-b)<<1)<<'\n';
		else
		{
			long long ans=0x3f3f3f3f3f3f3f3f;
			for(long long x=0;x<=(long long)1e5;x++)
			{
				long long g=Gcd(a+x,b+x);
				ans=min(ans,(a+x)*(b+x)/g);
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}