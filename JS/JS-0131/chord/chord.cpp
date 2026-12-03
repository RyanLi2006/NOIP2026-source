#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;ans=a*b/__gcd(a,b);
		if(a>b) swap(a,b);
		int x=b-a;
		for(int i=1;i*i<=x;i++)
			if(x%i==0)
			{
				int now=i;
				if(a<=now)
				{
					int s=now-a;
					ans=min(ans,(a+s)*(b+s)/now);
				}
				now=x/i;
				if(a<=now)
				{
					int s=now-a;
					ans=min(ans,(a+s)*(b+s)/now);
				}
			}
		cout<<ans<<"\n";
	}
	return 0;
}
