#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,n;
ll p,mod=1e9+7,a[5005],b[5005],ans;
ll qpow(ll a,ll b)
{
	ll num=1;
	while(b>0)
	{
		if(b%2==1) num=num*a%mod;
		b/=2;
		a=a*a%mod;
	}
	return num;
}
void dfs(int k)
{
	if(k>n)
	{
		int flag=1;
		for(int i=1;i<=n;i++)
		{
			if(i==0) continue;
			for(int j=i+1;j<=n;j++)
			{
				if(j==0) continue;
				if(b[i]==a[i]&&b[j]==a[j]) continue;
				if(b[i]>=j&&b[j]<=i) flag=0;
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(b[i]==0) continue;
			for(int j=min((ll)i,b[i]);j<=max((ll)i,b[i]);j++)
			{
				if(b[j]==0) flag=0;
			}
		}
		if(flag)
		{
			ll cnt=0;
			for(int i=1;i<=n;i++) cnt+=b[i];
			ans+=qpow(p,cnt);
			ans%=mod;
		}
		return;
	}
	for(int i=min(a[k],(ll)1);i<=n;i++)
	{
		b[k]=i;dfs(k+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		p=p%mod;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=6)
		{
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
