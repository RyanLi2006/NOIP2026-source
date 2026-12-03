#include<bits/stdc++.h>
#define int long long
#define vec vector<int>
#define mat vector<mat>
using namespace std;
inline int read()
{
	int t=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') t=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return t*x;
}
const int N=5010,mod=1e9+7; 
int n,p;
int a[N];
int c,t;
map<vec,bool>vis;
int ans=0;

int qmi(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=(res*a)%mod;
		b>>=1;
		a=(a*a)%mod;
	}
	return res;
}

void dfs(vec b)
{
	if(vis.count(b)) return;
	vis[b]=1;
	int s=0;
	for(auto v:b) s+=v;
	ans=(ans+qmi(p,s))%mod;
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			vec b1=b;
			for(int k=l;k<=r;k++)
			{
				for(int i=l;i<=r;i++)
				{
					b1[i-1]=k;
				}
				dfs(b1);
			}
		}
	}
}

void baoli()
{
	vector<int>b;
	vis.clear();
	for(int i=1;i<=n;i++) b.push_back(a[i]);
	dfs(b);
	printf("%lld\n",ans);
}

int f[20][400][20];

void solve1()
{
//	dfs(1,1,0);
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=n*n;j++)
		{
			for(int k=0;k<=n;k++) f[i][j][k]=0;
		}
	}
//	f[0][0][0]=1;
	for(int i=1;i<=n;i++) f[1][i][i]=1;
	for(int i=2;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			for(int lst=0;lst<=j;lst++)
			{
				for(int sum=j;sum<=n*n;sum++)
				{
					f[i][sum][j]=(f[i][sum][j]+f[i-1][sum-j][lst])%mod;
				}
			}
		}
	}
//	cout<<f[1][3][3]<<"\n\n\n";
	for(int s=0;s<=n*n;s++)
	{
		for(int j=0;j<=n;j++)
		{
			ans=(ans+qmi(p,s)*f[n][s][j]%mod)%mod;
		}
	}
	printf("%lld\n",ans);
}

void solve()
{
	ans=0;
	n=read(),p=read()%mod;
	for(int i=1;i<=n;i++) a[i]=read();
//	cout<<c<<"\n\n" ;
	if(c<=2)
	{
//		solve1();
		baoli();
		return;
	}
	else
	{
//		cout<<"ig\n\n";
		solve1();
	}
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	c=read(),t=read();
	while(t--)
	{
		solve();
	}
	return 0;
}

/*
3 1
2 2
1 2

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

3 5
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
16 334165988
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
16 720028733
4 6 0 5 9 4 7 5 9 10 15 15 12 11 11 16
16 290137386
5 4 4 3 0 1 15 3 15 12 8 1 12 9 1 14
16 768619920
8 1 12 9 4 5 13 9 10 16 3 11 6 14 15 7



*/