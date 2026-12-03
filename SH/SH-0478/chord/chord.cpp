#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		int d=abs(a-b),ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				int x=(a/i+1)*i-a;
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
				int ri=d/i;
				int rx=(a/ri+1)*ri-a;
				ans=min(ans,(a+rx)*(b+rx)/__gcd(a+rx,b+rx));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;	
}
