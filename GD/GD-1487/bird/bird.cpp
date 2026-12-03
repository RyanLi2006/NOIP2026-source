#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5010,mod=1e9+7;
ll f[N],g[N],h[N][N];
ll a[N],b[N],c[N],pw[N];
ll C,T,n,p,ans;
void pw_init(bool op)
{
	pw[0]=1;
	for(int i=1;i<=(op?n*n:n);i++) pw[i]=pw[i-1]*p%mod;
}
bool check(ll l,ll r)
{
	if(l>r) return 1;
	for(int i=l;i<=r;i++)
		if(c[i]<l||c[i]>r) return 0;
	return 1;
}
void dfs(ll d)
{
	if(d>n)
	{
		bool yes=1; ll la=0,bs=0;
		for(int i=1;i<=n;i++) c[i]=b[i];
		for(int i=1;i<=n;i++)
			for(int j=i+1;j<=n;j++)
				if(b[i]&&b[j]&&b[i]>=j&&b[j]<=i)
					if(b[i]==a[i]&&b[j]==a[j]) c[i]=c[j]=0; 
					else yes=0;
		for(int i=1;i<=n;i++)
			if(!c[i]) yes&=check(la+1,i-1),la=i;
		yes&=check(la+1,n);
		if(!yes) return;
		for(int i=1;i<=n;i++) bs+=b[i];
		ans=(ans+pw[bs])%mod;
		return;
	}
	for(int i=0;i<=n;i++)
		if(!i&&a[d]) continue;
		else b[d]=i,dfs(d+1);
}
void g_init(ll len)
{
	h[0][0]=1,g[len]=0;
	for(int i=0;i<len;i++)
		for(int j=0;j<=i;j++)
			for(int k=max(1,j);k<=len;k++)
				if(k<=i) h[i+1][j]=(h[i+1][j]+h[i][j]*pw[k])%mod;
				else h[i+1][i+1]=(h[i+1][i+1]+h[i][j]*pw[k])%mod;
	for(int i=0;i<=len;i++)
		g[len]=(g[len]+h[len][i])%mod;
	for(int i=0;i<=len;i++)
		for(int j=0;j<=i;j++) h[i][j]=0;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p; pw_init(n<=6); ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=6) dfs(1),cout<<ans<<"\n";
		else
		{
			f[0]=g[0]=1;
			for(int i=1;i<=n;i++) g_init(i);
			for(int i=1;i<=n;i++)
				for(int j=0;j<i;j++)
					f[i]=(f[i]+f[j]*g[i-j-1])%mod;
			for(int i=0;i<=n;i++)
				ans=(ans+f[i]*g[n-i])%mod;
			cout<<ans<<"\n";
			for(int i=1;i<=n;i++) f[i]=0;
		}
	}
	return 0;
}
/*
0 1
3 1
0 0 0
*/
