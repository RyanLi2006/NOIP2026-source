#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int now[20],n,p,u[1000005],res;
int c,t;
int gethash()
{
	int quan=1,ans=0;
	for(int i=1;i<=n;i++)
	{
		ans+=now[i]*quan;
		quan*=n+1;
	}
	return ans;
}
int qpow(int x,int y)
{
	if(x==1) return 1;
	if(y==0) return 1;
	int lin=qpow(x,y/2);
	if(y%2==0) return (lin*lin)%mod;
	else return (lin*lin*x)%mod;
}
void jisuan()
{
	int s=0;
	for(int i=1;i<=n;i++) s+=now[i];
	res+=qpow(p,s);
	res%=mod;
}
void dfs(int nowd)
{
	for(int i=1;i<=n;i++)
		for(int l=1;l<=i;l++)
			for(int r=i;r<=n;r++)
			{
				int li[20];
				for(int k=l;k<=r;k++) 
				{
					li[k]=now[k];
					now[k]=i;
				}
				if(!u[gethash()])
				{
					u[gethash()]=1;
					jisuan();
					dfs(nowd+1);
				}
				for(int k=l;k<=r;k++) now[k]=li[k];
			}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(u,0,sizeof(u));
		cin>>n>>p;
		res=0;
		for(int i=1;i<=n;i++) cin>>now[i];
		jisuan();
		u[gethash()]=1;
		dfs(0);
		cout<<res<<endl;
	}
	return 0;
}
