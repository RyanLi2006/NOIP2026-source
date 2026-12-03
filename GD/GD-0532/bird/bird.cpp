#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,mod=1000000007;
int C,T,n,P,a[N];
ll ans;
bool f[8][8][8][8][8][8];
ll p(int x,int y)
{
	ll r=1;
	while(y)
	{
		if(y&1) r=r*x%mod;
		x=x*x%mod,y>>=1;
	}
	return r;
}
void dfs(int c)
{
	if(c>4) return;
	f[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
	vector<int> b;
	for(int i=1;i<=n;i++) b.push_back(a[i]);
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++)
		{
			for(int i=l;i<=r;i++)
			{
				for(int j=l;j<=r;j++) a[j]=i;
				if(!f[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]) dfs(c+1);
			}
			for(int i=l;i<=r;i++) a[i]=b[i];
		}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&P);
		memset(f,0,sizeof(f));
		ans=0;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		dfs(1);
		for(int a=0;a<=n;a++)
		for(int b=0;b<=n;b++)
		for(int c=0;c<=n;c++)
		for(int d=0;d<=n;d++)
		for(int e=0;e<=n;e++)
		for(int g=0;g<=n;g++)
			if(f[a][b][c][d][e][g]) ans=(ans+p(P,a+b+c+d+e+g))%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
