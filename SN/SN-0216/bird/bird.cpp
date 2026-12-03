#include<bits/stdc++.h>
using namespace std;
const int K=5010;
const int MOD=1e9+7;
int c1,t,n,p;
int a[K],b[K];
int q[2000000][20];
int cntq=0;
inline long long f(long long xx,int k)
{
	long long ans1=1;
	while(k)
	{
		if(k&1) ans1=(ans1*xx)%MOD;
		xx=(xx*xx)%MOD;
		k=k/2;
	}
	return ans1;
}
long long ans=0;
inline void dfs(int deep)
{
	if(deep==n*2)
	{
		bool flag1=0;
		for(int i=1;i<=cntq;i++)
		{
			bool flag=0;
			for(int j=1;j<=n;j++)
			{
				if(b[j]!=q[i][j])
				{
					flag=1;
					break;
				}
			}
			if(flag==0)
			{
				flag1=1;
				break;
			}
		}
		if(flag1) return;
		long long cnt=0;
		cntq++;
		for(int i=1;i<=n;i++)
		{
			cnt=cnt+b[i];
			q[cntq][i]=b[i];
		}
		ans=(ans+f(p,cnt))%MOD;
//		cout<<deep<<" "<<b[1]<<" "<<b[2]<<" "<<b[3]<<"\n";
//		cout<<deep<<" "<<ans<<" "<<cnt<<"\n";
		return;
	}
	int c[20];
	for(int i=1;i<=n;i++) c[i]=b[i];
	for(int j=1;j<=n;j++)
	{
		dfs(deep+1);
//		cout<<b[1]<<"\n";
		for(int i=1;i<=n;i++)
		{
			if(j-i+1>=1) b[j-i+1]=j;
			if(j+i-1<=n) b[j+i-1]=j;
			dfs(deep+1);
		}
		for(int i=1;i<=n;i++) b[i]=c[i];
	}
	return;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c1>>t;
	while(t--)
	{
		cin>>n>>p;
		ans=cntq=0;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
