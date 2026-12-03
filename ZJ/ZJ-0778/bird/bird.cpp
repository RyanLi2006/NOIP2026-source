#include<bits/stdc++.h>
using namespace std;
#define int long long
const int base=131,mod=1e9+7;
int c,t,n,p,cnt,ans,a[5005],b[5005],l[5005],r[5005],g[500005][7];
map<int,bool> mp;
int qpow(int x,int y)
{
	int ret=1;
	while(y)
	{
		if(y&1) ret=ret*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ret;
}
void work(int x)
{
	cnt++;
	for(int i=1;i<=n;++i)
		g[cnt][i]=a[i];
	/*for(int i=1;i<=x;++i)
	{
		cout<<b[i]<<' '<<l[i]<<' '<<r[i]<<"\n";
	}*/
	for(int i=1;i<=x;++i)
	{
		for(int j=l[i];j<=r[i];++j)
			g[cnt][j]=b[i];
	}	
	bool d=false;
	for(int i=1;i<cnt;++i)
	{
		bool flag=false;
		for(int j=1;j<=n;++j)
			if(g[i][j]!=g[cnt][j])
				flag=true;
		if(!flag) d=true;
	}
	if(d) cnt--;
	else
	{
		int sum=0;
		for(int i=1;i<=n;++i)
			sum+=g[cnt][i];
		ans=(ans+qpow(p,sum))%mod;
	}
}
void dfs(int x,int d,int sum)
{
	if(sum>x) return;
	if(d==n+1){
		if(sum==x){
			work(x);	
		}
		return;		
	}	
	dfs(x,d+1,sum);
	for(int i=1;i<=x;++i)
		if(!b[i])
		{
			b[i]=d;
			for(int j=1;j<=d;++j)
				for(int k=d;k<=n;++k)
				{
					l[i]=j;
					r[i]=k;
					dfs(x,d+1,sum+1);
				}
			b[i]=0;
		}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		cnt=0;
		ans=0;
		for(int i=1;i<=n;++i){
			b[i]=0;l[i]=0;r[i]=0;
		}
		for(int i=0;i<=n;++i)
		{
			dfs(i,1,0);
		}
		cout<<ans<<"\n";
	}
	return 0;
}