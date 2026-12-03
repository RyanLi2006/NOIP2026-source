#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=5010;
const int mod=1e9+7;
int a[M];
int n,p;
int ans=0;
bool vis2[M];
int vis[M];
int qpow(int x,int b)
{
	int res=1;
	int c=x;
	while(b)
	{
		if(b&1)
		{
		    res*=c;	
		    res%=mod;
		}
		c*=c;
		c%=mod;
		b>>=1;
	}
	return res;
}
void dfs(int now,string s)
{
	if(now==n+1)
	{
		int sum=0;
		for(int i=1;i<=n;i++)
		{
	        sum=(sum+(s[i]-'0'))%mod;
		}
		ans=(ans+qpow(p,sum))%mod;
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(s[i]-'0'==now||vis2[now]==1||(now>=3&&s[now-1]>('0'+now-1)&&i<now-1))
		continue;
		vis[i]++;
		dfs(now+1,s+char('0'+i));
		vis[i]--; 
	}
    if(a[now]==0&&vis[now]==0)
    {  
	   vis2[now]=1;
       dfs(now+1,s+'0');	
       vis2[now]=0;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(vis,0,sizeof(vis));
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1," ");
		cout<<ans<<endl;
	}
	
   	return 0;
}

