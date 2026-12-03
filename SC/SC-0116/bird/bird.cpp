#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,p,a[505050],pw[50505];
constexpr int mod=1e9+7;
int quick(int x,int y)
{
	int sum=x,ans=1;
	while(y)
	{
		if(y&1) ans=(ans*sum)%mod;
		y>>=1,sum=(sum*sum)%mod;
	}
	return ans;
}
int vis[1001000],tj[5050];
namespace sub1{
	int ba=10,tmp[10],sum=0;
	int zh()
	{
		int temp=0;
		for(int i=1;i<=n;i++) temp+=tmp[i]+1,temp*=10;
		temp/=10;
		return temp;
	}
	void dfs(int nw)
	{
		int ans=1,tp[9],sy=0;
		for(int i=1;i<=n;i++) ans*=pw[tmp[i]],sy+=tmp[i],ans%=mod;
		sum+=ans,sum%=mod,tj[sy]++;
//		for(int i=1;i<=n;i++) cout<<tmp[i]<<" ";cout<<sy<<"\n";
		vis[zh()]=1;
		for(int l=1;l<=n;l++)
		{
			for(int r=l;r<=n;r++)
			{
				for(int k=l;k<=r;k++)
				{
					int x=k;
					for(int w=l;w<=r;w++) tp[w]=tmp[w],tmp[w]=x;
//					for(int i=1;i<=n;i++) cout<<tmp[i]<<" ";cout<<"\n";
					if(!vis[zh()]) dfs(nw+1);
					for(int w=l;w<=r;w++) tmp[w]=tp[w];
				}
			}
		}
	}
	void main()
	{
		for(int i=1;i<=n;i++) tmp[i]=a[i];
		sum=0,dfs(1);
		cout<<sum<<"\n";
		return ;
	}
}
namespace sub2{
	int dp[5050][5050],ans[5050];
	void main()
	{
		
	}
}
void solve()
{
	cin>>n>>p,pw[0]=1;
	for(int i=1;i<=n+2;i++) pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<=6) {sub1::main();return ;}
}
void cr()
{
	for(int i=1;i<=100000;i++) vis[i]=0;
	return ;
}
main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--) solve(),cr();
	return 0;
}
