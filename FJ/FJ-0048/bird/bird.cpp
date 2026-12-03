#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int a[15];
int f[15],s0[15];
int du[15];
int n,P;

bool can[10000000];
bool check()
{
	vector<int> e[15];
	e[0].push_back(0);
	for (int i=0;i<=n;i++)
	{
		e[f[i]].push_back(i);
	}
	e[0].push_back(n+1);
	for (int j=0;j<(int)e[0].size()-1;j++)
	{
		int p1=e[0][j],p2=e[0][j+1];
		for (int i=p1+1;i<p2;i++)
		{
			if (f[i]<=p1||f[i]>=p2)
			{
				return 0;
			}
		}
	}
	for (int id=1;id<=n;id++)
	{
		for (int i=1;i<=n;i++)
		{
			if (f[id]==0&&f[i]==id) return 0;
		}
	}
	
//	for (int id=1;id<=n;id++)
//	{
//		for (int j=0;j<(int)e[id].size()-1;j++)
//		{
//			int p1=e[id][j],p2=e[id][j+1];
//			if (!(p1<=id&&id<=p2))
//			{
//				for (int i=p1+1;i<p2;i++)
//				{
//					if (f[i]<=p1||f[i]>=p2)
//					{
//						return 0;
//					}
//				}
//			}
//		}
//	}
	
	for (int id1=1;id1<=n;id1++)
	{
		for (int id2=id1+1;id2<=n;id2++)
		{
			for (int v1:e[id1])
			{
				for (int v2:e[id2])
				{
					if (id1<=v2&&v2<=v1&&v1<=id2)
					{
						return 0;
					}
					if (id1>=v2&&v2>=v1&&v1>=id2)
					{
						return 0;
					}
				}
			}
		}
	}
	return 1;
}

void dfs(int st,int la0)
{
	if (st==n+1)
	{
//		if (f[1]==1&&f[2]==1&&f[3]==2&&f[4]==3&&f[5]==1&&f[6]==4)
//		{
//			cout<<"?";
//		}
		if (!check()) return ;
//		for (int i=1;i<=n;i++)
//		{
//			cout<<f[i];
//		}
//		cout<<endl;
		int tmp=0;
		for (int i=1;i<=n;i++)
		{
			tmp*=10;
			tmp+=f[i];
			if (!f[i])
			{
				tmp+=a[i];
			}
		}
		can[tmp]=1;
		return ;
	}
	f[st]=0;
	dfs(st+1,st);
	for (int i=la0+1;i<=n;i++)
	{
		f[st]=i;
		dfs(st+1,la0);
	}
	return ;
}
int pw[55];
int num(int x)
{
	int res=0;
	while (x)
	{
		res+=x%10;
		x/=10;
	}
	return res;
}
void solve()
{
	scanf("%lld%lld",&n,&P);
	pw[0]=1;
	for (int i=1;i<=50;i++)
	{
		pw[i]=pw[i-1]*P%mod;
	}
	for (int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	for (int i=0;i<=666666;i++)
	{
		can[i]=0;
	}
	dfs(1,0);
	int ans=0;
	for (int i=0;i<=666666;i++)
	{
		if (can[i])
		{
			ans+=pw[num(i)];
			ans%=mod;
		}
	}
	printf("%lld\n",ans);
	return ;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while (T--)
	{
		solve();
	}
	return 0;
}

