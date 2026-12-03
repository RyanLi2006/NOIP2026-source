#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7, maxn=5005;
int c, T, n, P, a[maxn], b[maxn], ans;
inline int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int p[10], d[10];
inline void dfs(int x)
{
	if(x==n)
	{
		bool fl=0;
		for(int i=1;i<=n;i++) p[i]=i;
		do
		{
			for(int i=1;i<=n;i++) d[i]=a[i];
			for(int i=1;i<=n;i++)
			{
				int l=p[i], r=b[p[i]];
				if(d[p[i]]==b[p[i]]) continue;
				if(l>r) swap(l, r);
				for(int j=l;j<=r;j++) d[j]=b[p[i]];
			}
			bool flag=0;
			for(int i=1;i<=n;i++)
			{
				if(d[i]!=b[i]) flag=1;
			}
			if(flag==0)
			{
				fl=1;
				break;
			}
		}while(next_permutation(p+1, p+n+1));
		if(fl)
		{
			int sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
			ans=(ans+qpow(P, sum))%mod;
		}
		return ;
	}
	for(int i=0;i<=n;i++) 
	{
		if(a[x+1]&&i==0) continue;
		b[x+1]=i;
		dfs(x+1);
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>P;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		ans=0;
		dfs(0);
		cout<<ans<<"\n";
	}
	return 0;
}
