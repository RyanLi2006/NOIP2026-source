#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;

int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b)
{
	return a*b/gcd(a,b);
}
int c,t,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	
	while(t--)
	{
		int ans=0;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int d=b-a,n=b/a;
		
		if(a==b||b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		if(c<=9)
		{	
			ans=1e18;
			for(int x=0;x<=100000;x++)
			{
				ans=min(ans,lcm(a+x,b+x));
			}
		}
		else if(c>=10&&c<=12||d==1)
		{
			ans=a*b;
		}
		else if(c>=16&&c<=18)
		{	
			ans=d*2;
		}
		cout<<ans<<"\n";
	}
	return 0;
}



