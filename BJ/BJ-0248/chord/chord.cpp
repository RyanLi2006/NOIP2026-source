#include<bits/stdc++.h>
using namespace std;
int c,t;
int gcd(int a,int b)
{
	return b?gcd(b,a%b):a;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(c<=15)
		{
			long long lcm=1e18;
			for(int i=0;i<=abs(a-b);i++) lcm=min(lcm,1ll*(a+i)/gcd(a+i,b+i)*(b+i));
			cout<<lcm<<"\n";
		}
		else
		{
			int x=abs(a-b)-a%abs(a-b);
			cout<<1ll*(a+x)/abs(a-b)*(b+x)<<"\n";
		}
	}
	return 0;
}
