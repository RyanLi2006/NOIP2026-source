#include <iostream>
#include <cstdio>
using namespace std;
const long long mod=1e9+7;
int cid,T;
int n;
long long p;
int m;
struct node
{
	int l,r;
	int col;
} op[100005];
long long pre[100005];
int a[100005];
int b[2000005][15];
int cnt=0;
long long ans=0;
bool flag[10005];
void dfs(int x)
{
	bool check=true;
	for(int i=1;i<=cnt;i++)
	{
		bool ck=false;
		for(int j=1;j<=n;j++)
		{
			if(a[j]!=b[i][j])
			{
				ck=true;
				break;
			}
		}
		if(ck==false)
		{
			check=false;
			break;
		}
	}
	if(check){
		cnt++;
		long long mul=1;
		for(int i=1;i<=n;i++) 
		{
			b[cnt][i]=a[i];
			mul=mul*pre[a[i]]%mod;
		}
		ans=(ans+mul)%mod;
	}
	if(x>m) return;
	int tmp[5];
	for(int i=1;i<=n;i++) tmp[i]=a[i];
	for(int i=1;i<=m;i++)
	{
		if(flag[i]) continue;
		flag[i]=true;
		for(int j=op[i].l;j<=op[i].r;j++) a[j]=op[i].col;
		dfs(x+1);
		flag[i]=false;
		for(int j=op[i].l;j<=op[i].r;j++) a[j]=tmp[j];
	}
}
long long dp[20][700005];
long long sz[700005];
void work()
{
	pre[0]=1;
	for(int i=1;i<=5000;i++) pre[i]=pre[i-1]*p%mod;
	sz[0]=0;
	for(int s=1;s<(1<<n);s++)
	{
		sz[s]=sz[s-(s&-s)]+1;
	}
	for(int i=0;i<=n;i++)
	{
		for(int s=0;s<(1<<n);s++)
		{
			dp[i][s]=0;
		}
	}
	dp[0][0]=1;
	for(int i=0;i<=n-1;i++)
	{
		for(int s=0;s<(1<<n);s++)
		{
			dp[i+1][s]=(dp[i+1][s]+dp[i][s])%mod;
			if(s&(1<<i))
			{
				continue;
			}
			int t=0;
			int pos=i-1;
			while(pos>=0&&(s&(1<<pos))==0)
			{
				t+=(1<<pos);
				pos--;
			}
			pos=i+1;
			while(pos<n&&(s&(1<<pos))==0)
			{
				t+=(1<<pos);
				pos++;
			}
			for(int j=t;;j=t&(j-1))
			{
				dp[i+1][(s|j|(1<<i))]=(dp[i+1][(s|j|(1<<i))]+dp[i][s]*pre[(1+sz[j])*(i+1)]%mod)%mod;
				if(j==0) break;
			}
		}
	}
	cout<<dp[n][(1<<n)-1]<<endl;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cid>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(cid>=3)
		{
			work();
			continue;
		}
		pre[0]=1;
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]*p%mod;
		m=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=i;j<=n;j++)
			{
				for(int k=i;k<=j;k++)
				{
					op[++m]=node{i,j,k};
				}
			}
		}
		ans=0,cnt=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;	
} 
