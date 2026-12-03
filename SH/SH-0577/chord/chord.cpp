#include <bits/stdc++.h>
using namespace std;
#define int long long 
int lcm(int a,int b)
{
	return a/__gcd(a,b)*b;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int d=abs(a-b),ans=lcm(a,b);
		for(int i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				int l=i,r=d/i;
				ans=min(ans,(int)(l*ceil(a*1.0/l)*ceil(b*1.0/l)));
				ans=min(ans,(int)(r*ceil(a*1.0/r)*ceil(b*1.0/r))); 
			}
		}
		cout<<ans<<"\n";
	}
}

