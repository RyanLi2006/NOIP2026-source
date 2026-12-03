#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,ans=0LL;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		ans=0;
		bool flag=true;
		for(int i=1;i<=n;i++)
		{
			long long a,b;
			cin>>a>>b;
			if(b>0) flag=false;
			ans=max(ans,b);
		}
		if(!flag) cout<<ans<<" ";
		else cout<<0<<" ";
	}
	return 0;
}