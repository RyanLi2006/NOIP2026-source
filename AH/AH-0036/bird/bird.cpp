#include<bits/stdc++.h>
using namespace std;
int read()
{
	int s=0;
	char ch=getchar(),f=1;
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) s=s*10+ch-'0',ch=getchar();
	return s*f;
}
void write(int x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const int mod=1e9+7;
int a[5005],n,p;
long long ans;
int qpow(int x)
{
	long long ans=1,d=p;
	while(x)
	{
		if(x&1) ans=ans*d%mod;
		d=d*d%mod;
		x>>=1;
	}
	return ans;
}
bool vis[120005];
void dfs(int s)
{
	if(vis[s]) return ;
	vis[s]=1;
	int tmp[n+1],sum=0;
	for(int i=n;i>=1;i--)
	{
		tmp[i]=s%(n+1);
		s/=(n+1);
		sum+=tmp[i];
	}
	ans=(ans+qpow(sum))%mod;
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++)
			for(int x=l;x<=r;x++)
			{
				sum=0;
				for(int i=1;i<=n;i++)
				{
					sum=sum*(n+1);
					if(i<l || i>r) sum+=tmp[i];
					else sum+=x;
				}
				dfs(sum);
			}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	read();
	int t=read();
	while(t--)
	{
		n=read(),p=read();
		int s=0;
		for(int i=1;i<=n;i++)
			a[i]=read(),s=s*(n+1)+a[i];
		ans=0;
		memset(vis,0,sizeof vis);
		dfs(s);
		write(ans);
		puts("");
	}
	return 0;
}
