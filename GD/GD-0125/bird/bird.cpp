#include<iostream>
#include<unordered_map>
using namespace std;
const long long mod=1e9+7,bas=7;
long long quickpow(long long n,long long k)
{
	long long ans=1ll;
	while(k!=0)
	{
		if(k&1)
		  ans=ans*n%mod;
		n=n*n%mod;
		k>>=1;
	}
	return ans;
}
long long T,n,a[5001],p,c,ans;
unordered_map<long long,bool>mp;
void dfs(long long df[7])
{
	long long has=0,cnt=0;
	for(int z=1;z<=n;z++)
	{
		has=(has*bas%mod+df[z])%mod;
		cnt=cnt+df[z];
	}
	if(mp[has]==0)
	{
		ans=(ans+quickpow(p,cnt))%mod;
		mp[has]=true;
	}
	else
	  return;
	long long b[7];
	for(int z=1;z<=n;z++)
	{
		for(int y=z;y<=n;y++)
		{
			for(int x=z;x<=y;x++)
			{
				for(int v=1;v<=n;v++)
				  b[v]=df[v];
				for(int v=z;v<=y;v++)
				  b[v]=x;
				dfs(b);
			}
		}
	}
}
void work()
{
	ans=0;
	cin>>n>>p;
	for(int z=1;z<=n;z++)
	  cin>>a[z];
	dfs(a);
	cout<<ans<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	for(int z=1;z<=T;z++)
	  work();
	return 0;
}
