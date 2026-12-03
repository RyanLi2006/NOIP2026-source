#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
int cid,T,n,p,a[N],f[N],fac[N],s[N][N],ans;
bool bz[100005];
ll ksm(ll x,ll y)
{
	ll res=1;
	while(y)
	{
		if(y&1) res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
void dfs(int x)
{
	int res=0,sum=0;
	for(int i=1;i<=n;i++) res=res*(n+1)+(a[i]+1),sum+=a[i];
	if(bz[res]) return ;
	bz[res]=1,ans=(ans+ksm(p,sum))%mod;
	int lst[10];
	for(int i=1;i<=n;i++) lst[i]=a[i];
	for(int i=1;i<=n;i++)
	{
		for(int l=i;l>0;l--)
		{
			for(int r=i;r<=n;r++)
			{
				for(int k=1;k<=n;k++) a[k]=lst[k];
				for(int k=l;k<=r;k++) a[k]=i;
				dfs(x+1);
			}
		}
	}
}
void sol()
{
	cin>>n>>p;
	fac[0]=1;
	for(int i=1;i<=n;i++) fac[i]=fac[i-1]*p%mod;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<=6)
	{
		ans=0;
		for(int i=1;i<=100000;i++) bz[i]=0;
		dfs(1);
		cout<<ans<<"\n";
		return ;
	}
	memset(f,0,sizeof(f));
	memset(s,0,sizeof(s));
	s[1][0]=0;
	for(int i=1;i<=n;i++) s[1][i]=(s[1][i-1]+fac[i])%mod;
	for(int i=2;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
			s[i][j]=(s[i][j-1]+s[i-1][j]*fac[j]%mod)%mod;
	}
	if(cid==3){ cout<<s[n][n]<<"\n";return ;}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cid>>T;
	while(T--) sol();
	return 0;
}

