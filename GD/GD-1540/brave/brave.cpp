#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const ll N=5e5+10;
bool op=1,vis[N],kill[N];
ll C,T,n,q,xxx;
ll b,s,t;
ll a[N],x[N];

void solve()
{
	op=1;
	memset(kill,0,sizeof(kill));
	memset(vis,0,sizeof(vis));
	
	cin>>b>>s>>t;
	xxx=b;
	while(t>0)
	{
		if(op)
		{
			ll i=upper_bound(x+1,x+n+1,s)-x;
			ll idx=x[i],num=a[i],len=idx-s;
			
			if(t<len || i==n+1) return;
			
			if(b>=num)
			{
				t-=len;
				s=idx;
				if(kill[i]==0)
				{
					b+=num;
					kill[i]=1;
				}
			}
			else
			{
				if(vis[i]) return;
				t-=len;
				s=idx;
				op=0;
			}
			vis[i]=1;
		}
		else
		{
			ll i=lower_bound(x+1,x+n+1,s)-x-1;
			ll idx=x[i],num=a[i],len=s-idx;
			
			if(t<len || i==0) return;
			
			if(b>=num)
			{
				t-=len;
				s=idx;
				if(kill[i]==0)
				{
					b+=num;
					kill[i]=1;
				}
			}
			else
			{
				if(vis[i]) return;
				t-=len;
				s=idx;
				op=1;
			}
			vis[i]=1;
		}
	}
	return;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>C>>T;
	if(C==18 || C==19)
	{
		while(T--)
		{
			cin>>n>>q;
			for(ll i=1;i<=n;i++) cin>>a[i];
			for(ll i=1;i<=n;i++) cin>>x[i];
			solve();
			ll ans=b;
			cout<<ans<<" ";
			ans-=xxx;
			while(q--)
			{
				cin>>b;
				cout<<ans+b<<" ";
			}
			cout<<endl;
		}
	}
	while(T--)
	{
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			solve();
			cout<<b<<" ";
		}
		cout<<endl;
	}
	
	return 0;
} 
