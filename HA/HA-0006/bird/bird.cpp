#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5002,mod=1000000007;
inline int qmod(int x){return x>=mod?x-mod:x;}
inline void qadd(int&x,int y){x+=(x+y>=mod?y-mod:y);}
inline int mypow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
int cid,t,n,a[N],f[N][N],sum[N][N],mc[N],p,ans;
set<vector<int> >s;
inline void dfs(int x)
{
	int sum=0;
	vector<int>t;
	for(int i=1;i<=n;i=-~i)t.push_back(a[i]),sum+=a[i];
	if(s.find(t)==s.end())qadd(ans,mypow(p,sum)),s.insert(t);
	if(x>n)return;
	vector<int>b(-~n);
	for(int i=1;i<=n;i=-~i)b[i]=a[i];
	for(int l=1;l<=n;l=-~l)for(int i=l;i<=n;i=-~i)for(int r=i;r<=n;r=-~r)
	{
		for(int j=l;j<=r;j=-~j)a[j]=i;
		dfs(-~x);
		for(int j=l;j<=r;j=-~j)a[j]=b[j];
	}
}
inline void work()
{
	cin>>n>>p,ans=0,mc[0]=f[0][0]=sum[0][0]=1;
	for(int i=1;i<=n;i=-~i)cin>>a[i],mc[i]=mc[~-i]*p%mod,sum[0][i]=1;
	if(n<=3)dfs(1);
	else
	{
		for(int i=1;i<=n;i=-~i)
		{
			f[i][0]=0;
			if(!a[i])for(int k=0;k<i;k=-~k)qadd(f[i][0],f[~-i][k]*mc[a[i]]%mod);
			sum[i][0]=f[i][0];
			for(int j=1;j<i;j=-~j)f[i][j]=(sum[~-i][~-i]-sum[~-i][0]+mod)*mc[j]%mod,sum[i][j]=qmod(sum[i][~-j]+f[i][j]);
			for(int j=i;j<=n;j=-~j)f[i][j]=sum[~-i][j]*mc[j]%mod,sum[i][j]=qmod(sum[i][~-j]+f[i][j]);
		}
		for(int i=0;i<=n;i=-~i)qadd(ans,f[n][i]);
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>cid>>t;
	while(t--)work();
	return 0;
}
/*
code:Leviathan - kanone FBD 14
¨ˆ             -   ¡Þ   FBD 15
*/
