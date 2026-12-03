#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b,ans=1e18;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		int d=a-b;
		for(int i=1;i*i<=d;++i)
		{
			if(d%i==0)
			{
				int j=d/i;
				int q=b/i*i+(b%i?i:0);
				ans=min(ans,q*(q-b+a)/i);
				int k=b/j*j+(b%j?j:0);
				ans=min(ans,k*(k-b+a)/j);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
