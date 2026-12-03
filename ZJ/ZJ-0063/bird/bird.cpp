#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1000000007;
int c,T,n,p,a[5010],ini[25000010],as[5010][2];
struct node
{
	int f,v,len;
};
node merge(node x,node y)
{
	return (node){(1ll*x.f*y.f)%N,(1ll*((1ll*x.v*y.v)%N)*ini[x.len*y.len])%N,x.len+y.len};
}
node add(node x,node y)
{
	return (node){(x.f+y.f)%N,(x.v+y.v)%N,x.len};
}
node f[5010][2],g[5010][5010][2];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		memset(f,0,sizeof f);
		memset(g,0,sizeof g);
		memset(as,0,sizeof as);
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		ini[0]=1;
		for(int i=1;i<=n*n;i++)
		ini[i]=(1ll*ini[i-1]*p)%N;
		for(int i=0;i<=n;i++)
		f[i][0].len=f[i][1].len=i;
		for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)
		g[i][j][0].len=g[i][j][1].len=i;
		f[0][1]=(node){1,1,0};
		g[0][0][0]=(node){1,1,0};
		for(int len=1;len<=n;len++)
		{
			for(int i=1;i<len;i++)
			f[len][1]=add(f[len][1],merge(f[i][0],f[len-i][1]));
			for(int i=0;i<len;i++)
			{
				for(int j=1;j<=n;j++)
				{
					node x=g[i][j-1][0];
					x.len++;
					g[len][j][0]=add(g[len][j][0],merge(x,f[len-i-1][1]));
				}
				for(int j=1;j<=n;j++)
				g[len][j][1]=add(g[len][j][1],merge(g[len-i-1][j][1],merge(f[i][1],(node){1,j,1})));
			}
			for(int j=1;j<=n;j++)
			{
				node x=g[len-1][j-1][0];
				x.v=(1ll*x.v*ini[j*len])%N;
				g[len][len][1]=add(g[len][len][1],x);
			}
			for(int i=0;i<=len;i++)
			f[len][0]=add(f[len][0],g[len][i][1]);
			f[len][1]=add(f[len][1],f[len][0]);
		}
		as[0][0]=1;
		for(int i=1;i<=n;i++)
		{
			as[i][0]=(as[i-1][0]+as[i-1][1])%N;
			for(int j=0;j<i;j++)
			as[i][1]=(as[i][1]+1ll*as[j][0]*merge((node){1,1,j},f[i-j][1]).v)%N;
		}
		cout<<(as[n][0]+as[n][1])%N<<'\n';
	}
	return 0;
}
/*
0 1
3 1
0 0 0
*/
