#include<bits/stdc++.h>
#define int long long
const int mod=1e9+7;
using namespace std;
int rd()
{
	int x=0;
	char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9')
	{
		x=(x<<3)+(x<<1)+(c^'0');
		c=getchar();
	}
	return x;
}
char c[55];
void write(int x)
{
	int top=0;
	do
	{
		c[++top]=x%10;
		x/=10;
	}while(x);
	while(top)
	{
		putchar(c[top--]+'0');
	}
	putchar('\n');
}
int a[5005];
int ksm(int x,int k)
{
	if(k==0) return 1ll;
	int ans=1;
	while(k)
	{
		if(k&1) ans=ans*x%mod;
		x=x*x%mod;k>>=1;
	}
	return ans;
}
int ans=0;
int n,p;
int b[105];
bool vis[50005];
void print()
{
	for(int i=1;i<=n;i++) cout<<b[i]<<" ";
	cout<<"\n";
}
void dfs(int x,int last,int sum)
{
	b[x-1]=last;vis[last]=1;
	if(x==n+1) ans=(ans+ksm(p,sum))%mod;//print();
	else
	{
		if(last<x) if(a[x]==0&&!vis[x]) dfs(x+1,0,sum);
		if(last==0)
		{
			for(int i=x;i<=n;i++) if(b[i]!=0||i==x) dfs(x+1,i,sum+i);
		}
		else
		{
			if(last<x)
			{
				for(int i=1;i<=n;i++)
				{
					if(b[i]<x||i>=x)
					{
						if(b[i]!=0||i==x) dfs(x+1,i,sum+i);
					}
				}
			}
			else
			{
				for(int i=x;i<=n;i++) if(b[i]!=0||i==x) dfs(x+1,i,sum+i);
			}
		}
	}
	vis[last]=0;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;c=rd();t=rd();
	while(t--)
	{
		n=rd();p=rd();
		int k=0;
		for(int i=1;i<=n;i++) a[i]=rd();
		dfs(1,0,0);
		write(ans);
		ans=0;
	}
}
