#include<bits/stdc++.h>
#define int long long
using namespace std;
int tid,t;
int a,b;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>tid>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		int d=abs(a-b);
		int ans=2e18;
		for(int i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				int o=(i-a%i)%i;
				int tmp=(a+o)*(b+o)/i;
				ans=min(ans,tmp);
				int j=d/i;
				o=(j-a%j)%j;
				tmp=(a+o)*(b+o)/j;
				ans=min(ans,tmp);
			}
		}
		cout<<ans<<"\n";
	}
}
/*
9:00 start sol!
9:08 run ok!

T1:
lcm=x*y*gcd(x,y)

gcd|(a-b)

meiju gcd;tanxin min(a)*min(b)

T(sqrt(V))

any corner? -> a=b
*/
