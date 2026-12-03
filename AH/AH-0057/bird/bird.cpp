#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int C,T,n,p,M[10],a[5005];
int mp[1000005];
struct node{
	int t[10];
};
int change(node tmp)
{
	int x=0;
	for(int i=1;i<=n;i++) x+=tmp.t[i]*M[n-i+1];
	return x;
}
int qpow(int x,int y)
{
	int res=1,base=x;
	while(y)
	{
		if(y&1)res=res*base%mod;
		y>>=1;
		base=base*base%mod;
	}
	return res;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	for(int i=1;i<=6;i++) M[i]=pow(10,i-1);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		memset(mp,0,sizeof(mp));
		if(n<=6)
		{
			int ans=0;
			queue<node> q;node tmp;
			for(int i=1;i<=n;i++)tmp.t[i]=a[i];
			q.push(tmp);
			while(!q.empty())
			{
				node top=q.front();q.pop();
				int x=change(top);
				if(mp[x]) continue;
				mp[x]=1;
				int sum=0;
				for(int i=1;i<=n;i++)sum+=top.t[i];
				ans=(ans+qpow(p,sum))%mod;
				node tmp;
				for(int i=1;i<=n;i++)
				{
					for(int l=1;l<=i;l++)
						for(int r=i;r<=n;r++)
						{
							for(int k=1;k<=n;k++)tmp.t[k]=top.t[k];
							for(int k=l;k<=r;k++)tmp.t[k]=i;
							int xx=change(tmp);if(mp[xx]) continue;
							q.push(tmp);
						}
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
