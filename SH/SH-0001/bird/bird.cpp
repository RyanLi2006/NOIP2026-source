#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace IO
{
	char buf[1<<16],*p1,*p2,ibuf;
	#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin)),p1==p2?EOF:*p1++)
	int rd(int x=0,int f=1)
	{
		for(;!isdigit(ibuf);ibuf=getchar())if(ibuf=='-')f=-1;
		for(;isdigit(ibuf);ibuf=getchar())x=x*10+(ibuf^48);
			return x*f;
	}
}
using IO::rd;
#define pii pair<int,int>
#define a first
#define b second
int a[10];
int b[10];
int n;
const int mod=1000000007;
bool vis[1<<18];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=rd(),T=rd();
	while(T--)
	{
		memset(vis,0,sizeof(vis));
		n=rd();int p=rd();for(int i=1;i<=n;i++)a[i]=rd();
		int sta=0;
		for(int i=1;i<=n;i++)sta=sta<<3|a[i];
			vis[sta]=1;
		int ans=0;
		queue<int>q;q.push(sta);
		while(!q.empty())
		{
			int x=q.front();q.pop();int sta=x;
			for(int i=n;i>=1;i--)a[i]=sta&7,sta>>=3;
				int o=0;for(int i=1;i<=n;i++)o+=a[i];
			// cerr<<x<<' '<<o<<endl;
			int pp=1;while(o--)pp=pp*p%mod;
			ans=(ans+pp)%mod;
			for(int i=1;i<=n;i++)
			{
				for(int l=1;l<=i;l++)for(int r=i;r<=n;r++)
				{
					int b[8]={};int ii=i;
					for(int i=1;i<=n;i++)b[i]=a[i];
					for(int i=l;i<=r;i++)b[i]=ii;
					int staa=0;
					for(int i=1;i<=n;i++)staa=staa<<3|b[i];
					if(!vis[staa])q.push(staa),vis[staa]=1;
				}
			}
		}
		cout<<ans<<endl;
	}
}