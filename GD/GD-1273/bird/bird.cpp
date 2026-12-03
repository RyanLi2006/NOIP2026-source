#include<bits/stdc++.h>
#define int long long
#define N 5005
using namespace std;

const int mod=1e9+7;
int n,p,a[N],b[N],ans;
unordered_map<int,bool> vis;
int qp(int a,int b)
{
	int sum=1;
	while (b)
	{
		if (b&1) sum=sum*a%mod;
		a=a*a%mod,b>>=1;
	}
	return sum;
}
int calc()
{
	int sum=0;
	for (int i=1;i<=n;i++)
		sum=sum*13131+a[i];
	return sum;
}
void dfs()
{
	int t=calc();
	if (vis[t]) return;
	vis[t]=1;
	int sum=0;
	for (int i=1;i<=n;i++)
		sum+=a[i];
	ans=(ans+qp(p,sum))%mod;
	int b[20];
	for (int i=1;i<=n;i++)
	{
		for (int j=i;j<=n;j++)
		{
			for (int k=i;k<=j;k++)
			{
				for (int l=i;l<=j;l++) b[l]=a[l],a[l]=k;
				dfs();
				for (int l=i;l<=j;l++) a[l]=b[l];
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while (T--)
	{
		vis.clear(),ans=0;
		cin >> n >> p;
		for (int i=1;i<=n;i++)
			cin >> a[i];
		dfs();
		cout << ans << '\n';
	}
	return 0;
}
