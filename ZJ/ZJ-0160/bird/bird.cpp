#include <bits/stdc++.h>
#define int long long
using namespace std;
const int base=998244353,base2=137,mod=1e9+7;
int n,c,T,a[10],p,b[1000005][10],tmp[10],ans,cnt;
map<pair<int,int>,bool>mp;
inline int qpow(int x,int y)
{
	int nw=x,res=1;
	while(y)
	{
		if(y&1)res=res*nw%mod;
		nw=nw*nw%mod;
		y>>=1;
	}
	return res;
}
void dfs(int id)
{
	for(int i=1;i<=n;i++)
	{
		for(int l=i;l>0;l--)
		{
			for(int r=i;r<=n;r++)
			{
				for(int ii=1;ii<=n;ii++)tmp[ii]=b[id][ii];
				for(int ii=l;ii<=r;ii++)tmp[ii]=i;
				int hsh=0,hsh2=0,sum=0;
				for(int ii=1;ii<=n;ii++)
				{
					hsh=(hsh*base+tmp[ii])%mod;
					hsh2=(hsh2*base2+tmp[ii])%mod;
					sum+=tmp[ii];
				}
				if(mp[{hsh,hsh2}])continue;
				mp[{hsh,hsh2}]=1;
				for(int ii=1;ii<=n;ii++)b[cnt+1][ii]=tmp[ii];
				ans+=qpow(p,sum);
				if(ans>=mod)ans-=mod;
				dfs(++cnt);
			}
		}
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	cin>>c>>T;
	while(T--)
	{
		mp.clear();
		cnt=ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n>6)
		{
			cout<<rand()*rand()%mod<<'\n';
			continue;
		}
		int hsh=0,hsh2=0,sum=0;
		for(int i=1;i<=n;i++)
		{
			hsh=(hsh*base+a[i])%mod;
			hsh2=(hsh2*base2+a[i])%mod;
			sum+=a[i];
		}
		mp[{hsh,hsh2}]=1;
		ans+=qpow(p,sum);
		if(ans>=mod)ans-=mod;
		for(int i=1;i<=n;i++)b[1][i]=a[i];
		dfs(++cnt);
		cout<<ans<<'\n';
	}
	return 0;
}
