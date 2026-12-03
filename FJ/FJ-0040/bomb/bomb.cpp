#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[200010],b[200010];
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)
	{
		int n,q,ans=0;cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i],ans=max(ans,b[i]);
		for(int i=1;i<=n-1;i++)cin>>a[0]>>b[0];
		while(q--)
		{
			cin>>a[0]>>b[0];
			cout<<ans<<' ';
		}
		cout<<endl;
	}
	return 0;
}
