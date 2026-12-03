#include<bits/stdc++.h>
#define pb push_back
#define mp make_pair
#define pir pair<int,int>
#define fi first
#define se second
#define ll long long
using namespace std;
inline int re()
{
	char c=getchar();
	int x=0,f=1;
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
template<typename T> inline void chkmin(T &a,T b){a=min(a,b);}
template<typename T> inline void chkmax(T &a,T b){a=max(a,b);}
const int N=5010,MOD=1e9+7;
int C,T;
int n,p;
int a[N];
namespace case1
{
	int b[N],ans;
	bool calc(pir x,pir y)
	{
		if(x.fi>y.fi) swap(x,y);
		return x.fi<=y.se&&y.se<=x.se&&x.se<=y.fi;
	}
	bool check()
	{
		vector<pir> vec;
		for(int i=1;i<=n;i++)
		{
			if(b[i]==0){if(a[i]!=0) return 0;}
			else
			{
				vec.pb({b[i],i});
				if(i<=b[i])
				{
					for(int j=i;j<=b[i];j++) if(b[j]==0) return 0;
				}
				else
				{
					for(int j=b[i];j<=i;j++) if(b[j]==0) return 0;
				}
			}
		}
		for(int i=0;i<vec.size();i++) for(int j=i+1;j<vec.size();j++) if(calc(vec[i],vec[j])) return 0;
		return 1;
	}
	int qpow(int a,int b)
	{
		int mul=1;
		while(b)
		{
			if(b&1) mul=1ll*mul*a%MOD;
			b>>=1;a=1ll*a*a%MOD;
		}
		return mul;
	}
	void dfs(int c)
	{
		if(c==n+1)
		{
			if(check())
			{
				int sum=0;
				for(int i=1;i<=n;i++) sum+=b[i];
				(ans+=qpow(p,sum))%=MOD; 
			}
			return;
		}
		for(int i=0;i<=n;i++) b[c]=i,dfs(c+1);
		return;
	}
	void solve()
	{
		dfs(1);
		printf("%d\n",ans);
		return;
	}
}
//namespace case2
//{
//	const int M=17;
//	int f[M][1<<M],powp[N];
//	void add(int &a,int b){a=a+b>=MOD?a+b-MOD:a+b;}
//	void solve()
//	{
//		powp[0]=1;for(int i=1;i<=n;i++) powp[i]=1ll*powp[i-1]*p%MOD;
//		f[0][0]=1;
//		for(int i=1;i<=n;i++) for(int S=0;S<(1<<n);S++)
//		{
//			for(int j=i;j<=n;j++) add(f[i][S|(1<<j-1)],1ll*f[i-1][S]*powp[j]%MOD);
//			for()
//		}
//	}
//}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=re();T=re();
	while(T--)
	{
		n=re();p=re();
		for(int i=1;i<=n;i++) a[i]=re();
		if(C<=2) case1::solve();
//		else if(C==3) case2::solve();
	}
	return 0;
}
