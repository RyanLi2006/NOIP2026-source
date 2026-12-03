#include<bits/stdc++.h>
using namespace std;
int  t,c,n,a[500005];
vector<int>b;
const int mod=1000000007;
long long ans,p;
map<vector<int>,bool>mp;
long long qpow(long long a,int b)
{
	long long an=1;
	while(b)
	{
		if(b&1)an*=a,an%=mod;
		a*=a,a%=mod,b>>=1;
	}
	return an;
}
void dfs(vector<int>e,int num,int id,int l,int r)
{
	for(int i=l;i<=r;i++)e[i]=id;
	if(!mp[e])
	{
//		for(int i:e)cout<<i<<"#";
		long long o=0;
		for(int i:e)o+=i;
//		cout<<qpow(p,o)<<endl;
		ans+=qpow(p,o),ans%=mod;
	}
	else return;
	mp[e]=1;
	if(num==qpow(n,n))
	{
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(i!=id)
		{
			for(int j=1;j<=i;j++)
			{
				for(int k=i;k<=n;k++)
				{
					dfs(e,num+1,i,j,k);
				}
			}
		}
		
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
		for(int i=1;i<=n;i++)cin>>a[i];
		b.emplace_back(0);
		for(int i=1;i<=n;i++)
			b.emplace_back(a[i]);
		long long o=0;
		for(int i=1;i<=n;i++)o+=b[i];
		ans+=qpow(p,o),ans%=mod;
		mp[b]=1;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				for(int k=i;k<=n;k++)
				{
					dfs(b,1,i,j,k);
				}
			}
		}
		cout<<ans<<endl;
		ans=0;
		b.clear();
	}
	return 0;
}

