#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ans;
void check(int x)
{
	int fa=(a+x-1ll)/x*x;
	int fb=(b+x-1ll)/x*x;
	ans=min(ans,fa/x*fb);
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		ans=1e18;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		int k=abs(a-b);
		for(int i=1;i<=sqrt(k);i++)
		{
			if(k%i==0)
			{
				check(i);
				check(k/i); 
			}
		}
		cout<<ans<<'\n';
	} 
	return 0;
}
