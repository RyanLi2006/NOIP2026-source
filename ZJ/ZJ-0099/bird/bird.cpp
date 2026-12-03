#include<bits/stdc++.h>
using namespace std;
const int maxn=5005,mod=1e9+7;
#define ll long long
#define ull unsigned long long
ll qpow(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)
			ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
ll read()
{
	ll ans=0;
	char c=getchar();
	while(c>'9'||c<'0')
		c=getchar();
	while(c>='0'&&c<='9')
	{
		ans=ans*10+c-48;
		c=getchar();
	}
	return ans;
}
ll c,T,n,p,a[maxn],b[maxn],ans;
unordered_map<ull,int> mp;
int vis[10][10];

struct op{
	int l,r,x;
};
vector<op> tmp;
ull getval(ll a[])
{
	ull ans=0;
	for(int i=1;i<=n;i++)
		ans=ans*199+(a[i]+1);
	return ans;
}
void dfs(int dep)
{
	if(dep>n*n)
		return;
	for(int i=1;i<=n;i++)
		b[i]=a[i];
	for(op O:tmp)
	{
		//cout<<O.l<<"~"<<O.r<<" "<<O.x<<endl; 
		for(int i=O.l;i<=O.r;i++)
			b[i]=O.x;
	}
	//cout<<"\n";
	ull t=getval(b);
	if(!mp.count(t))
	{
		int sum=0;
	for(int i=1;i<=n;i++)
		sum+=b[i];
	ans=(ans+qpow(p,sum))%mod;
	mp[t]=1;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			if(vis[i][j])
				continue;
			for(int k=i;k<=j;k++)
			{
				vis[i][j]=k;
				tmp.push_back({i,j,k});
				dfs(dep+1);
				tmp.pop_back();
				vis[i][j]=0;
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		tmp.clear();
		ans=0;
		mp.clear();
		n=read(),p=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		dfs(0);
		printf("%lld\n",ans);
	}
	return 0;
}//12:34 4pts
