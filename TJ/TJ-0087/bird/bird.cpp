#include<iostream>
using namespace std;
bool b[3][3][3]={};
	int c,t,n,p,ans;
long long cf(int x)
{
	int re=1;
	while(x--)
	{
		re=(re*p)%1000000007;
	}
}
void dfs(int c[])
{
	int d[4];
	for(int i=1;i<=3;i++)
	{
		d[i]=c[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			for(int k=i;k<=j;k++)
			{
				for(int ki=i;ki<=j;ki++)
				{
					d[ki]=k;
				}
				if(b[d[1]][d[2]][d[3]]==0)
				{
					ans=(ans+cf(d[1]+d[2]+d[3]))%1000000007;
					dfs(d);
				}
				for(int i=1;i<=3;i++)
				{
					d[i]=c[i];
				}
			}
		}
	}
	return;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int a[4];
	cin>>c>>t;
	for(int ii=1;ii<=t;ii++)
	{
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		b[a[1]][a[2]][a[3]]=1;
		ans+=cf(a[1]+a[2]+a[3])%1000000007;
		cout<<ans<<endl;
	} 
	return 0;
} 
