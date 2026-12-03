#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int Mod=1e9+7;
int C,T,n;
int vis[10][1000005],cnt=0;
int a[5005],b[5005][10];
long long p,ans=0;
void dfs(int x,int step)
{
	if(x>n)
	{
		dfs(1,step);
		return;
	}
	if(step>n)
	{
		bool check=false;
		for(int i=1;i<=cnt;i++)
		{
			check=true;
			for(int j=1;j<=n;j++)
				if(vis[j][i]!=a[j])
				{
					check=false;
					break;
				}
			if(check) break;
		}
		if(check) return;
		cnt++;
		for(int i=1;i<=n;i++)
			vis[i][cnt]=a[i];
		long long s=0;
		for(int i=1;i<=n;i++) s+=a[i];
		ans+=pow(p,s);
		ans%=Mod;
		return;
	}
	dfs(x+1,step+1);
	for(int i=x;i>=1;i--)
		for(int j=x;j<=n;j++)
		{
			for(int k=1;k<=n;k++) b[k][x]=a[k];
			for(int k=i;k<=j;k++) a[k]=x;
			dfs(x+1,step+1);
			for(int k=1;k<=n;k++) a[k]=b[k][x];
		}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		memset(vis,0,sizeof(vis));
		cnt=0;ans=0;
		for(int i=1;i<=n;i++) dfs(i,1);
		cout<<ans<<endl;
	}
	return 0;
}

