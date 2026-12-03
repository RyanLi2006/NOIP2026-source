#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long C,T;
long long n,p;
long long ans;
long long a[5005];
long long b[5005];
long long MOD(long long x)
{
	if(x>=mod or x<=-mod) x%=mod;
	if(x<0) x+=mod;
	return x;
}
long long ksm(long long a,long long b)
{
	long long res=1,now=a;
	while(b)
	{
		if(b&1) res=MOD(res*now);
		now=MOD(now*now);
		b>>=1;
	}
	return res;
}
map<vector<long long>,long long> mp;
void dfs(long long x)
{
	if(x==n)
	{
		long long flag=1,pos=0;
		pos=0;
		for(long long i=1;i<=n;i++)
		{
			if(b[i]==0)
			{
				pos=i;
				continue;
			}
			if(b[i]<=pos) flag=0;
		}
		pos=n+1;
		for(long long i=n;i>=1;i--)
		{
			if(b[i]==0)
			{
				pos=i;
				continue;
			}
			if(b[i]>=pos) flag=0;
		}
		for(long long i=1;i<=n;i++)
		{
			if(b[i]<i and b[b[i]]>=i) flag=0;
			if(b[i]>i and b[b[i]]<=i) flag=0;
		}
		if(flag)
		{
			vector<long long> vec;
			for(long long i=1;i<=n;i++)
			{
				if(b[i]) vec.push_back(b[i]);
				else vec.push_back(a[i]);
			}
			if(mp.find(vec)==mp.end())
			{
				long long sum=0;
				for(long long i=0;i<n;i++) sum+=vec[i];
				ans=MOD(ans+ksm(p,sum));
				mp[vec]=1;
			}
		}
		return;
	}
	b[x+1]=0;
	dfs(x+1);
	for(long long i=1;i<=n;i++)
	{
		b[x+1]=i;
		dfs(x+1);
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>p;
		for(long long i=1;i<=n;i++) cin>>a[i];
		dfs(0);
		cout<<ans<<"\n";
	}
	return 0;
}
