#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,p;
int a[10005],f[10000005],ans;
void dfs(int x)
{
	if(x>n)
	{
		int s=0,t=1,sum=0;
		for(int i=1;i<=n;i++) sum+=a[i],s+=(a[i]+1)*t,t*=10;
		if(!f[s]) f[s]=1,ans+=pow(p,sum);
		else return ;
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//		cout<<endl;
		return ;
	}
	int b[10005];
	for(int i=1;i<=n;i++) b[i]=a[i];
	for(int j=1;j<=n;j++)
	{
		for(int l=1;l<=j;l++)
		{
			for(int r=j;r<=n;r++)
			{
				for(int i=l;i<=r;i++)
				{
					a[i]=j;
				}
				dfs(x+1);
				for(int i=1;i<=n;i++) a[i]=b[i];
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		int s=0,t=1,sum=0;
		for(int i=1;i<=n;i++) sum+=a[i],s+=(a[i]+1)*t,t*=10;
		f[s]=1;
		ans+=pow(p,sum);
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
