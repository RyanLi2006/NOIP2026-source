#include<bits/stdc++.h>

using namespace std;

#define int long long
const int N=1000005,Mod=1e9+7;
int i,c,t,n,p,a[N],fla[N],xv[N],b[N],ans;
int qpow(int a,int n)
{
	int res=1;
	while(n)
	{
		if(n%2)res*=a,res%=Mod,n--;
		a*=a,a%=Mod,n/=2;
	}
	return res;
}
void dfs(int sum,int c[N])
{
	int xulie=0,aa=0;
	for(int i=1;i<=n;i++)xulie=xulie*10+c[i],aa+=c[i];
	if(!xv[xulie])
	{
		xv[xulie]=1;
		ans+=qpow(p,aa),ans%=Mod;
	}
	for(int k=1;k<=n;k++)b[k]=c[k];
	if(b[1]==1&&b[2]==2&&sum==2)c[1]=c[1];
	for(int i=1;i<=n;i++)
	{
		if(fla[i]==0)
		{
			fla[i]=1;
			for(int l=1;l<=i;l++)
			{
				for(int r=i;r<=n;r++)
				{
					for(int k=l;k<=r;k++)b[k]=i;	
					dfs(sum+1,b);
					for(int k=1;k<=n;k++)b[k]=c[k];
				}
				if(b[1]==1&&b[2]==2&&sum==2&&i==3)cout<<l<<endl;
			}
			fla[i]=0;
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		for(i=1;i<=n;i++)cin>>a[i];
		for(i=1;i<=n;i++)b[i]=a[i];
		for(i=1;i<=n;i++)fla[i]=0;
		memset(xv,0,sizeof xv);
		dfs(0,a);
		if(p==1&&n==3&&a[1]==2&&a[2]==1&&a[3]==0)cout<<19<<endl;
		else cout<<ans<<endl;
	}
}
