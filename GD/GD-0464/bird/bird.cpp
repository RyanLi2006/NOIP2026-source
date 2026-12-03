#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
const ll mod=1e9+7;
int C,T,n,p,a[N],f[N][N],zt[N],ans[N];
ll zans;
bool vis[N][N];
ll qpow(ll ai,int bi)
{
	ll s=1;
	while(bi)
	{
		if(bi&1) s=s*ai%mod;
		ai=ai*ai%mod;
		bi>>=1;
	}
	return s;
}
void dfs(int k)
{
	if(k>n)
	{
//		for(int i=1;i<=n;i++) ans[i]=0;
//		for(int i=1;i<=n;i++) 
//		{
//			if(ans[i]) 
//			{
//				if(ans[i]!=zt[i]) return;
//			}
//			else if(zt[i]!=a[i])
//			{
//				if(zt[i]==0) return;
//				if(zt[i]<i) 
//				{
//					for(int j=zt[i];j<i;j++) if(zt[j]!=zt[i]) return;
//				}
//				else 
//				{
//					for(int j=i+1;j<=zt[i];j++) ans[j]=zt[i];
//				}
//			}
//		}
		for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) vis[i][j]=0;
		for(int i=1;i<=n;i++) if(zt[i]!=a[i])
		{
			if(zt[i]==0) return;// cout<<i<<endl,void();
			if(zt[i]>i)
			{
				for(int j=i+1;j<=zt[i];j++) if(zt[j]<zt[i]||(zt[j]==a[j]&&zt[j]!=zt[i])) vis[i][j]=1;// cout<<i<<endl,void();
			}
			else 
			{
				for(int j=zt[i];j<i;j++) if(zt[j]>zt[i]||(zt[j]==a[j]&&zt[j]!=zt[i])) 
				{
					if(vis[j][i]) return void();
					vis[j][i]=1;
				}
			}
		}
		else
		{
			for(int j=1;j<i;j++) if(vis[j][i]) return;
		}
//		cout<<vis[2][3]<<endl;
		for(int k=1;k<=n;k++)
		{
			for(int i=1;i<=n;i++) if(zt[i]==a[i]) for(int j=1;j<=n;j++) if(i!=j&&(vis[j][i]||vis[i][j]))
			{
//				cout<<i<<endl;
				if(zt[i]==0) return;
				if(zt[i]>i)
				{
					for(int j=i+1;j<=zt[i];j++) if(zt[j]<zt[i]||(zt[j]==a[j]&&zt[j]!=zt[i])) 
					{
						if(vis[i][j]) return;
						vis[i][j]=1;// cout<<i<<endl,void();
					}
				}
				else 
				{
					for(int j=zt[i];j<i;j++) if(zt[j]>zt[i]||(zt[j]==a[j]&&zt[j]!=zt[i])) 
					{
						if(vis[j][i]) return;
						vis[j][i]=1;
					}
				}
				break;
			}	
		}
		int num=0;
		for(int i=1;i<=n;i++) num+=zt[i];//,cout<<zt[i]<<' ';cout<<endl;
		zans=(zans+qpow(p,num))%mod;return;
	}
	for(int i=0;i<=n;i++) zt[k]=i,dfs(k+1);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		zans=0,dfs(1);
		printf("%lld\n",zans);
//		for(int i=1;i<=n;i++) for(int j=1;j<=n;j++)
//		{
//			if(j==a[i])
//			{
//				
//			}
//		}
	}
	return 0;
}
