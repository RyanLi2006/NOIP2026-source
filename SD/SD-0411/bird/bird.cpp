#include<bits/stdc++.h>
using namespace std;
const long long N=5e3+5,M=1e9+7,NN=1e3+5;
long long c,T,n,p,a[N],s,lst[N],cnt,ans,t[N],dp[NN][NN],g[NN][NN],vis[N];
long long spow(long long a,long long b)
{
	long long sum=1;
	while(b)
	{
		if(b&1)sum=sum*a%M;
		a=a*a%M;
		b>>=1;
	}
	return sum%M;
}
void dfs(long long x,long long sum)
{
	if(x>n)
	{
		for(long long i=1;i<=n;i++)
		{
			lst[i]=1e9;
		}
		long long f=0,ff=1;
		for(long long i=1;i<=n;i++)
		{
			if(t[i]==0&&vis[i])return;
			if(t[t[i]]==i&&a[t[i]]!=i&&t[i]!=i)return;
			if(t[i]!=i)
			{
				
				ff=0;
				if(t[t[i]]==t[i]||t[i]==0)
				{
					f=1;
				}
			}
			lst[t[i]]=min(lst[t[i]],i);
		}
		long long fg=0,fflg=1;
		for(long long i=1;i<=n;i++)
		{
			long long flg=1,fllg=0,flgg=0;
			for(long long j=lst[i];j<=n;j++)
			{
				if(j==i)fllg=1;
				if(t[j]!=i)flgg=1;
				if(flgg&&t[j]==i)flg=0;
			}
			if(flg&&fllg)
			{
				fg=1;
				break;
			}
		}
		for(long long i=1;i<=n;i++)
		{
			if(t[i]!=a[i])
			{
				fflg=0;
				break;
			}
		}
		if((f||ff)&&(fg||fflg))
		{
			//for(long long i=1;i<=n;i++)cout<<t[i]<<" ";
			ans=(ans+spow(p,sum))%M;
		}
		return;
	}
	for(long long i=0;i<=n;i++)
	{
		if(a[x]&&i==0)continue;
		if(i<=x&&t[i]==x&&a[x]!=i)continue;
		t[x]=i;
		vis[i]++;
		dfs(x+1,sum+i);
		vis[i]--;
	}
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		ans=0;
		s=0,cnt=0;
		cin>>n>>p;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i])
			{
				cnt++;
				s=s|(1<<(i-1));
			}
		}
		dfs(1,0);
//		for(long long len=1;len<=n;len++)
//		{
//			for(long long i=1;i+len-1<=n;i++)
//			{
//				dp[len][i]=dp[len-1][i]+dp[len-1][i+1];
//				if(len>1)dp[len][i]-=dp[len-2][i+1];
//				
//			}
//		}
		cout<<ans<<"\n";
	}
	return 0;
}

