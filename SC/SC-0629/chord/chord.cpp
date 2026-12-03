#include <bits/stdc++.h>
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)
	{
		int a,b;cin>>a>>b;
		int ans=a*b/gcd(a,b);
		for(int i=1;i<=a*b;i++)
		{
			ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}