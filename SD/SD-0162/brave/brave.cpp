#include<bits/stdc++.h>
using namespace std;
using llt=long long;
const int maxn=5e5+5;//18
int n,q,ss;
llt x[maxn],a[maxn],s[2][maxn],g[2][maxn][19],lg[maxn];
void solvec()
{
	cin>>n>>q;
	s[1][n+1]=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[0][i]=s[0][i-1]+a[i];
		g[0][i][0]=a[i]-s[0][i-1];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	for(int i=n;i>=1;i--)
	{
		s[1][i]=s[1][i+1]+a[i];
		g[1][i][0]=a[i]-s[1][i+1];
	}
	for(int j=1;j<=lg[n];j++)
	{
		for(int i=1;i+(1<<(j-1))<=n;i++)
		{
			g[0][i][j]=g[0][i][j-1];
			if(g[0][i][j-1]<g[0][i+(1<<(j-1))][j-1])
			{
				g[0][i][j]=g[0][i+(1<<(j-1))][j-1];
			}
		}
		for(int i=n;i-(1<<(j-1))>=1;i--)
		{
			g[1][i][j]=g[1][i][j-1];
			if(g[1][i][j-1]<g[1][i-(1<<(j-1))][j-1])
			{
				g[1][i][j]=g[1][i-(1<<(j-1))][j-1];
			}
		}
	}
	for(int qwq=1;qwq<=q;qwq++)
	{
		llt ans,y,r,ls=0,rs=0;
		cin>>ans>>y>>r;
		int L,R,o;
		o=R=upper_bound(x+1,x+n+1,y)-x;
		L=R-1;
		int op=0;
		while(1)
		{
			if(op==0&&R==n+1||op==1&&L==0||L>=1&&R<=n&&a[R]>ans+ls+rs&&a[L]>ans+ls+rs) break;
			if(op==0)
			{
				int p=upper_bound(x+1,x+n+1,y+r)-x-1;
				if(p<=R-1) break;
				int u=R;
				for(int i=lg[n];i>=0;i--)
				{
					if(u+(1<<i)<=n+1&&g[0][u][i]<=ans+ls-s[0][o-1]) u=u+(1<<i);
				}
				R=min(p+1,u);
				r-=x[R]-y;
				y=x[R];
				rs=max(rs,s[0][R-1]-s[0][o-1]);
				op^=1;
				if(R==n+1) break;
			}
			else
			{
				int p=lower_bound(x+1,x+n+1,y-r)-x;
				if(p>=L+1) break;
				int u=L;
				for(int i=lg[n];i>=0;i--)
				{
					if(u-(1<<i)>=0&&g[1][u][i]<=ans+rs-s[1][o]) u=u-(1<<i);
				}
				L=max(p-1,u);
				r-=y-x[L];
				y=x[L];
				ls=max(s[1][L+1]-s[1][o],ls);
				op^=1;
				if(L==0) break;
			}
		}
		cout<<ans+ls+rs;
		if(qwq!=q) cout<<" ";
	}
	cout<<"\n";
}
int main()
{
//	system("fc brave8.ans brave.out");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	for(int i=2;i<=maxn-5;i++)
	{
		lg[i]=lg[i/2]+1;
	}
	int c,t;
	cin>>c>>t;
	for(ss=1;ss<=t;ss++)
	{
		solvec();
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/

