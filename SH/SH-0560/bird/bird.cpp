#include<bits/stdc++.h>
using namespace std;
int a[5001],f[1000001],n,mod=1000000007,c[5001],p,ans;
int k(int x,int y)
{
	long long s1=1,s2=x;
	while(y)
	{
		if(y%2) s1=(s1*s2)%mod;
		y/=2;
		s2=(s2*s2)%mod;
	}
	return s1;
}
void dfs()
{
	int ha=0,dd=0;
	for(int i=1;i<=n;i++) ha=(ha*1007+a[i])%276451,dd+=a[i];
	if(f[ha]==0) ans+=p,f[ha]=1;
	else return ;
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			for(int l=i;l<=j;l++) c[l]=a[l];
			for(int x=i;x<=j;x++)
			{
				for(int l=i;l<=j;l++) a[l]=x;
				dfs();
			}
			for(int l=i;l<=j;l++) a[l]=c[l];
		}
	}
}
void man()
{
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",a[i]);
	ans=0;
	dfs();
	cout<<ans<<endl;
}
int main()
{
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) man();
	return 0;
 } 
