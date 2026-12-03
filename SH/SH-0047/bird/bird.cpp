#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=20,mod=1e9+7;
int cid,_,n,p,a[N],b[N],c[N],ans;
int power(int a,int b,int p)
{
	int sum=1;
	while(b)
	{
		if(b&1) sum=sum*a%p;
		a=a*a%p;
		b>>=1;
	}
	return sum;
}
void dfs(int u)
{
	if(u==n+1)
	{
		bool flg=0;
		for(int i=1;i<=n;i++) c[i]=b[i];
		int cnt=0;
		for(int i=1;i<=n;i++)
		{
			if(c[i]==i) cnt++,c[i]=-1;
		}
		while(1)
		{
			int cur=0;
			for(int i=1;i<=n;i++)
			{
				if(c[i]==-1) continue;
				if(c[i]>i)
				{
					bool f=0;
					for(int j=i+1;j<=c[i];j++)
					{
						if(c[j]!=-1)
						{
							f=1;
							break;
						}
					}
					if(!f) c[i]=-1;
				}
				else if(c[i]<i&&c[i]>0)
				{
					bool f=0;
					for(int j=c[i];j<i;j++)
					{
						if(c[j]!=-1)
						{
							f=1;
							break;
						}
					}
					if(!f) c[i]=-1;
				}
			}
			for(int i=1;i<=n;i++) cur+=(c[i]==-1);
			if(cur==cnt) break;
			cnt=cur;
		}
		for(int i=1;i<=n;i++)
		{
			if(c[i]!=-1&&c[i]!=a[i])
			{
				flg=1;
				break;
			}
		}
		if(!flg)
		{
			int sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
			ans=(ans+power(p,sum,mod))%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++) b[u]=i,dfs(u+1);
	return;
}
void solve()
{
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
	return;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cid>>_;
	while(_--) solve();
	return 0;
}
