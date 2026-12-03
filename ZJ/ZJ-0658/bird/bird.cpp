#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
const int N=5e3+10;
int C,T,n,a[N],b[N],f[N][N],cnt;
ll p,ans;
void dfs(int N,int k)
{
	int flg=1;
	for(int i=1;i<=cnt;++i)
	{
		for(int j=1;j<=n;++j)
		  if(f[cnt][j]!=b[j])
		  {
		  	flg=0;
		  	break;
		  }
		if(!flg) break;
	}
	if(flg)
	{
		ll s=0;
		++cnt;
		for(int i=1;i<=n;++i)
		{
			f[cnt][i]=b[i];
			s+=b[i];
		}
		ans+=pow(s,p);
	}
	for(int i=1;i<=n;++i)
	{
		
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		memset(f,0,sizeof f);
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;++i)
		{
			scanf("%d",&a[i]);
			b[i]=a[i];
		}
		dfs(1,1);
	}
	return 0;
}
