#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p,ans[5005],num,tmp[5005];
string s;
map<string,int> w;
bool flag[100000005];
int qpow(int x,int y)
{
	int res=1;
	while (y)
	{
		if (y&1)
			res=1ll*res*x%mod;
		x=1ll*x*x%mod;
		y>>=1;
	}
	return res;
}
void dfs(int pos)
{
	if (pos==n+1)
	{
		int sum=0;
		s="";
		for (int i=1;i<=n;i++)
		{
			sum+=ans[i];
			s+=ans[i]+'0';
		}
		if (w[s])
			return ;
		num=(num+qpow(p,sum))%mod;
		w[s]=1;
		return ;
	}
	dfs(pos+1);
	bool flag=true;
	for (int i=1;i<=n;i++)
		tmp[i]=ans[i];
	for (int i=pos;i>=1;i--)
	{
		ans[i]=pos;
		for (int j=pos;j<=n;j++)
		{
			ans[j]=pos;
			dfs(pos+1);
		}
		for (int j=pos+1;j<=n;j++)
			ans[j]=tmp[j];
	}
	for (int i=1;i<=pos;i++)
		ans[i]=tmp[i];
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--)
	{
		num=0;
		scanf("%d%d",&n,&p);
		for (int i=1;i<=n;i++)
			scanf("%d",&ans[i]);
		dfs(1);
		printf("%d\n",num);
	}
	return 0;
}
