#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll md=1e9+7;
ll c,t,n,p,ans,a[50005];
ll tot,pp,s;
void dfs(ll now,ll sum)
{
	if(now==n+1)
	{
		tot=sum,pp=p,s=1;
		while(tot)
		{
			if(tot&1)
			{
				s=(s*pp)%md;
			}
			tot>>1;
			pp=(pp*pp)%md;
		}
		ans=(ans+s)%md;
		return;
	}
	for(int i=a[now];i<=n;i++)
	{
		dfs(now+1,sum+i);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
I love Elysia forever
*/
