#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int C,T,n,a[5555],c[5005][5005];
long long p;
void init()
{
	for(int i=0;i<=n;i++) c[0][i]=1;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			c[i][j]=c[i][j-1]+c[i-1][j-1];
			c[i][j]%=mod;
		}
	}
}
int ksm(long long x,long long g)
{
	long long ans=1;
	x%=mod;
	while(g)
	{
		if(g&1)
		{
			ans*=x;
			ans%=mod;
		}
		g>>=1;
		x*=x;
		x%=mod;
	}
	return ans;
}
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	init();
	if(C==3)
	{
		long long ans=0;
		for(int i=n;i<=n*n;i++)
		{
			ans+=1ll*ksm(p,1ll*i*c[n-1][i-1]);
			ans%=mod;
		}
		cout<<ans<<"\n";
		return;
	}
	if(n==1)
	{
		long long ans = p;
		if(a[1]==0)ans++;
		ans%=mod;
		cout<<ans<<"\n";
		return;
	}
	if(n==2)
	{
		set<array<int,2> > s;
		long long ans=0;
		s.insert({a[1],a[2]});
		s.insert({a[1],2});
		s.insert({1,a[2]});
		s.insert({1,2});
		s.insert({1,1});
		s.insert({2,2});
		for(auto g : s)
		{
			ans+=ksm(p,g[0]+g[1]);
			ans%=mod;
		}
		cout<<ans<<"\n";
		return;
	}
	if(n==3)
	{
		long long ans=0;
		set<array<int,3> > s;
		s.insert({1,2,a[3]});
		s.insert({a[1],2,3});
		s.insert({1,a[2],3});
		s.insert({a[1],a[2],a[3]});
		s.insert({a[1],a[2],3});
		s.insert({1,a[2],a[3]});
		s.insert({a[1],2,a[3]});
		s.insert({1,1,a[3]});
		s.insert({1,1,1});
		s.insert({a[1],a[2],3});
		s.insert({a[1],3,3});
		s.insert({3,3,3});
		s.insert({a[1],2,a[3]});
		s.insert({2,2,a[3]});
		s.insert({a[1],2,2});
		s.insert({2,2,2});
		s.insert({1,a[2],3});
		s.insert({1,3,3});
		s.insert({1,2,2});
		s.insert({1,1,3});
		s.insert({2,2,3});
		s.insert({3,2,2});
		s.insert({2,2,1});
		s.insert({2,3,3});
		s.insert({1,1,2});
		s.insert({1,2,1});
		s.insert({3,2,3});
		s.insert({1,2,3});
		for(auto g : s)
		{
			int y = g[0]+g[1]+g[2];
			ans+=ksm(p,y);
			ans%=mod;
			cout<<g[0]<<" "<<g[1]<<" "<<g[2]<<"\n";
		}
		cout<<ans<<"\n";
		return;
	}
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
