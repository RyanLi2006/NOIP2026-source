#include<bits/stdc++.h>
#define ll long long 
#define N 500100
using namespace std;

ll c,T;
ll n,q;
ll ans;
ll x[N],a[N];

void dfs(ll l,ll r,bool op,ll b,ll t)
{

	if(t<0) 
	{
		ans=b;
		return ;
	}
	if(op==false && l<=0) 
	{
		ans=b;
		return ;
	}
	if(op==true && r>=n+1)
	{
		ans=b;
		return ;
	}
//	cout<<l<<" "<<r<<" "<<op<<" "<<b<<" "<<t<<"\n";
	if(op==true)
	{
		if(t-(x[r]-x[r-1])>=0)
		{
			if(b>=a[r]) dfs(l,r+1,op,b+a[r],t-(x[r]-x[r-1]));
			else dfs(l,r,op^1,b,t-(x[r]-x[r-1])-(x[r]-x[l+1]));
		}
		else
		{
			ans=b;
			return ;
		}
	}
	else
	{
		if(t-(x[l+1]-x[l])>=0)
		{
			if(b>=a[l]) dfs(l-1,r,op,b+a[l],t-(x[l+1]-x[l]));
			else dfs(l,r,op^1,b,t-(x[l+1]-x[l])-(x[r-1]-x[l]));
		}
		else
		{
			ans=b;
			return ;
		}
	}
	return ;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			ll b,y,t;
			cin>>b>>y>>t;
			ll l=lower_bound(x+1,x+n+1,y)-x-1;
			ll r=lower_bound(x+1,x+n+1,y)-x;
			if(y<=x[1]) l=1,r=1;
			if(y>=x[n])
			{
				cout<<b<<" ";
				continue;
			}
			if(b>=a[r] && x[r]-y<=t)
			{
				t-=x[r]-y;
				b+=a[r];
				dfs(l,r+1,1,b,t);
				cout<<ans<<" ";
			}
			else if(b>=a[l] && x[r]-y+x[r]-x[l]<=t)
			{
				t-=x[r]-y+x[r]-x[l];
				b+=a[l];
				dfs(l-1,r,0,b,t);
				cout<<ans<<" ";
			}
			else 
			{
				cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
} 
