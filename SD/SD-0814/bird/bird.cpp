#include<bits/stdc++.h>
using namespace std;
//T3只会n!*n^3的离谱做法
//我甚至没法证明其正确性
//思路是对于每一个x，x应该最多作为中心一次，直接暴力 
//连这个算法都没写完T3+T4=0qwq,总分120pts 
const int mod=1e9+7;
int c,t,n,p,vis[5005],ans;
vector<int> a(5005);
map<vector<int>,int> mp;
long long qpow(long long a,long long b)
{
	a%=mod;
	long long ans1=1;
	while(b)
	{
		if(b&1) ans1=ans1*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans1;
}
void dfs(int cnt)
{
	if(cnt==n)
	{
		if(!mp[a])
		{
			mp[a]=1;
			long long tot=0;
			for(int i=1;i<=n;i++) tot+=a[i];
			ans=(ans+qpow(p,tot))%mod;
		}
	}
	const vector<int>a1=a;
	for(int i=1;i<=n;i++)
		if(!vis[i])
		{
			vis[i]=1;
			dfs(cnt+1);
			for(int l=1;l<=i;l++)
			{
				for(int r=i;r<=n;r++)
				{
					for(int k=l;k<=r;k++) a[k]=i;
					dfs(cnt+1);
					for(int k=l;k<=r;k++) a[k]=a1[k];
				}
			}
			vis[i]=0;
		}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(0);
		cout<<ans<<'\n';
		ans=0;
	}
	return 0;
}

