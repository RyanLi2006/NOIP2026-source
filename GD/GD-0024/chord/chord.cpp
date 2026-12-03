#include <bits/stdc++.h>
#define ll long long
using namespace std;
int CID,T,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>CID>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll ans=1ll*a*b/__gcd(a,b);
		for(int i=1;i*i<=b-a;i++)
		{
			if((b-a)%i>0) continue;
			int x=i-a%i;
			ans=min(ans,1ll*(a+x)*(b+x)/__gcd(a+x,b+x));
			x=(b-a)/i-a%((b-a)/i);
			ans=min(ans,1ll*(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
