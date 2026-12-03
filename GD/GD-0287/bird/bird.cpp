#include<cstdio>
#include<map>
#define ll long long int 
using namespace std;
const ll Md=1e9+7;
const int N=5e3,_N=6;
int a[N+5];
bool bz[_N+5][_N+5];
map<int,bool> mp;
int n,m;
ll ans;
ll qpw(ll x,int y)
{
	ll s=1;
	while(y)
	{
		if(y&1)
		{
			s=(s*x)%Md;
		}
		x=(x*x)%Md,y>>=1;
	}
	return s;
}
void dfs()
{
	int key=0,sm=0;
	for(int i=1;i<=n;i++)
	{
		key=key*(n+1)+a[i],sm+=a[i];
	}
	if(!mp[key])
	{
		ans+=qpw(m,sm);
//		for(int i=1;i<=n;i++)
//		{
//			printf("%d ",a[i]);
//		}
//		printf("\n %d\n",sm);
	}
	mp[key]=1;
	int b[_N+5];
	for(int i=1;i<=n;i++)
	{
		b[i]=a[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			if(!bz[i][j])
			{
				bz[i][j]=1;
				for(int k=i;k<=j;k++)
				{
					for(int l=i;l<=j;l++)
					{
						a[l]=k;
					}
					dfs();
				}
				for(int k=i;k<=j;k++)
				{
					a[k]=b[k];
				}
				bz[i][j]=0;
			}
		}
	}
}
void slv()
{
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	dfs();
	printf("%lld\n",ans);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	for(int i=1;i<=T;i++)
	{
		slv();
	}
	return 0;
}
