#include <bits/stdc++.h>
//#define DEBUG
#define int long long
using namespace std; 
const int mod=1e9+7;

#ifdef DEBUG
	#define DB(...) __VA_ARGS__
#else
	#define DB(...)
#endif

int _C,_T;

int n,p,a[5010];

void scan()
{
	scanf("%lld%lld",&n,&p);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
}

int qp(int x,int y)
{
	int x1=1;
	for(;y>0;y>>=1ll,x=x*x%mod)
	{
		if(y&1ll)
		{
			x1=x1*x%mod;
		}
	}
	return x1; 
}

namespace sol1
{

bool vis[1000010];

int aa[15];
int cura[15];

int getcode()
{
	int num=0;
	for(int i=1;i<=n;i++)
	{
		num=num*10+aa[i];	
	}
	return num;
}

int gethxz()
{
	int num=0;
	for(int i=1;i<=n;i++)
	{
		num+=aa[i];
	}
	return qp(p,num);
}

void loadaa(int code)
{
	for(int i=n;i>0;i--)
	{
		aa[i]=code%10;
		code/=10;
	}
}

queue<int>q; 

int ans;

void bfs()
{
	for(int i=0;i<=1e6;i++)
	{
		vis[i]=0;
	}	
	
	q.push(getcode());
	vis[getcode()]=1;
	ans=(ans+gethxz())%mod;
	
	while(!q.empty())
	{
		int code=q.front();q.pop();
		loadaa(code);
		for(int i=1;i<=n;i++)
		{
			cura[i]=aa[i];	
		}
		for(int l=1;l<=n;l++)
		{
			for(int r=1;r<=n;r++)
			{
				for(int x=l;x<=r;x++)
				{
					for(int i=1;i<=n;i++)
					{
						aa[i]=cura[i];	
					}
					for(int i=l;i<=r;i++)
					{
						aa[i]=x;
					}
					int nc=getcode();
					if(!vis[nc])
					{
						ans=(ans+gethxz())%mod;
						vis[nc]=1;
						q.push(nc);
					}
				}
			}
		}
	}	
}

void solve()
{
	for(int i=1;i<=n;i++)aa[i]=a[i];
	ans=0;
	bfs();
	printf("%lld\n",ans);
}

}

namespace solB
{

int f[85][85][85][85];

void solve()
{
	for(int i=0;i<=n+1;i++)
	{
		for(int j=0;j<=n+1;j++)
		{
			for(int k=0;k<=n+1;k++)
			{
				for(int l=0;l<=n+1;l++)
				{
					f[i][j][k][l]=0;
				}
			}
		}
	}
	for(int i=0;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			for(int k=0;k<=(i>0?0:1);k++)
			{
				f[1][j][k][i]=(f[1][j][k][i]+qp(p,i))%mod;
			}
		}
	}
	for(int i=2;i<=n;i++)
	{
		for(int j=0;j<i;j++)
		{
			for(int l=0;l<i;l++)
			{
				f[i][0][i][l]=(f[i][0][i][l]+f[i-1][i-1][j][l])%mod;
			}
		}
		for(int j=1;j<=n;j++)
		{
			for(int k=0;k<min(j,i);k++)
			{
				for(int l=j;l<=n;l++)
				{
					f[i][j][k][l]=f[i-1][l][k][l]*qp(p,j)%mod;
				}
			}
		}
		for(int l=0;l<=n;l++)
		{
			for(int k=0;k<=n;k++)
			{
				for(int j=1;j<=n;j++)
				{
					f[i][j][k][l]=(f[i][j][k][l]+f[i][j-1][k][l])%mod;
				}
			}			
		}
	}
	
	int ans=0;
	for(int j=0;j<=n;j++)
	{
		for(int i=0;i<=n;i++)
		{
			ans=(ans+f[n][n][i][j])%mod;
		}		
	}
	
	printf("%lld\n",ans);
}
	
};

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	scanf("%lld%lld",&_C,&_T);
	while(_T--)
	{
		scan();
		sol1::solve();
	}
	
	return 0;
}
