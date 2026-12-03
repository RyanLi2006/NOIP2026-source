#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int inf=1e18,N=5005,Mod=1e9+7,M=1e6+6;
int read()
{
	int x=0,fl=1;char c=getchar();
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-'){c=getchar();fl=-1;}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*fl;
}
int num[N],p[N],n,P,fl[M],v[M],tot;
void getnum(int S)
{
	for(int i=n;i>=1;i--)
	{
		num[i]=S%(n+1);
		S/=(n+1);
	}
	return ;
}
int getv()
{
	int S=0;
	for(int i=1;i<=n;i++)S=S*(n+1)+num[i];
	return S;
}
void dfs(int x)
{
	fl[x]=1;
	v[++tot]=x;
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
			for(int r=i;r<=n;r++)
			{
				getnum(x);
				for(int j=l;j<=r;j++)
					num[j]=i;
				int nxt=getv();
				if(!fl[nxt])dfs(nxt);
			}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read();int T=read();
	while(T--)
	{
		n=read();P=read();
		p[0]=1;
		for(int i=1;i<=n;i++)p[i]=p[i-1]*P%Mod;
		for(int i=1;i<=n;i++)num[i]=read();
		int S=getv();
		dfs(S);
		int ans=0;
		for(int i=1;i<=tot;i++)
		{
			getnum(v[i]);
			fl[v[i]]=0;
			int V=1;
			for(int j=1;j<=n;j++)
				V=V*p[num[j]]%Mod;
			ans=(ans+V)%Mod;
		}
		tot=0;
		cout<<ans<<'\n';
	}
	return 0;
}
