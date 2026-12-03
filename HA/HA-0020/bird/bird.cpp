#include<bits/stdc++.h>
using namespace std; 
typedef long long ll;
constexpr int N=5e3+5,MOD=1e9+7;
ll n=0,p=0,a[N]={},d[N]={};
vector<int> stk;
ll qpow(ll x,int y)
{
	ll ans=1;
	while(y)
	{
		if(y&1)
			ans=ans*x%MOD;
		y>>=1,x=x*x%MOD;
	}
	return ans;
}
ll dfs(ll x,ll sum)
{
	if(x==n+1)
	{
		return qpow(p,sum);
	}
	ll i=0,ans=0,j=0,t[N]={};
	if(!a[x]&&!d[x])
	{
		if(a[x]>x)
			for(j=x+1;j<=a[x];j++)
				d[j]=x;
		for(j=1;j<=n;j++)
			t[j]=d[j];
		stk.push_back(a[x]);
		ans=(ans+dfs(x+1,sum+a[x]))%MOD;
		for(j=1;j<=n;j++)
			d[j]=t[j];
		stk.pop_back();
	}
	if(a[x]<d[x]&&(stk.empty()||stk.back()==a[x-1]))
	{
		if(a[x]>x)
			for(j=x+1;j<=a[x];j++)
				d[j]=x;
		for(j=1;j<=n;j++)
			t[j]=d[j];
		stk.push_back(a[x]);
		ans=(ans+dfs(x+1,sum+a[x]))%MOD;
		for(j=1;j<=n;j++)
			d[j]=t[j];
		stk.pop_back();
	}
	for(i=d[x]+1;i<=n;i++)
	{
		if(i>x)
			for(j=x+1;j<=i;j++)
				d[j]=x;
		for(j=1;j<=n;j++)
			t[j]=d[j];
		stk.push_back(i);
		ans=(ans+dfs(x+1,sum+i))%MOD;
		for(j=1;j<=n;j++)
			d[j]=t[j];
		stk.pop_back();
	}	
	return ans;
}
void main2()
{
	int i=0;
	cin>>n>>p;
	fill(d+1,d+n+1,0);
	for(i=1;i<=n;i++)
		cin>>a[i];
	cout<<dfs(1,0)<<'\n'; 
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int i=0,t=0,cc=0;
	cin>>cc>>t;
	for(i=1;i<=t;i++)
		main2();
	return 0;
}
