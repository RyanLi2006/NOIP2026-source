#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(int)(b);i++)
#define per(i,a,b) for(int i=(a);i>=(int)(b);i--)
#define all(v) v.begin(),v.end()
#define pb emplace_back
#define lb(x) ((x) & -(x))
#define mkp make_pair
#define fi first
#define se second
using namespace std;
const int N=5010,mod=1e9+7;
void add(int &x,int y){x+=y; if(x>=mod) x-=mod;}
int n,p,ans;
int qpow(int x,int y)
{
	int res=1;
	for(;y;y>>=1,x=1ll*x*x%mod)
		if(y&1) res=1ll*res*x%mod;
	return res;
}
int a[N],b[N],cnt[N];
bool vis[N];
bool chk()
{
	rep(i,1,n) cnt[i]=0,vis[i]=0;
	rep(i,1,n) if(b[i]!=a[i])
	{
		if(b[i]==0) return 0;
		if(b[i]<i)
		{
			rep(j,b[i],i-1)
			{
				cnt[j]++;
				if(b[j]>=i) return 0;
			}
		}
		else if(b[i]>i)
		{
			rep(j,i+1,b[i])
			{
				cnt[j]++;
				if(b[j]<=i) return 0;
			}
		}
	}
	bool flg=1;
	while(flg)
	{
		flg=0;
		rep(i,1,n) if(b[i]==a[i]&&cnt[i]&&!vis[i])
		{
			vis[i]=1;
			flg=1;
			if(!b[i]) return 0;
			if(b[i]<i)
			{
				rep(j,b[i],i-1)
				{
					cnt[j]++;
					if(b[j]>=i) return 0;
				}
			}
			else if(b[i]>i)
			{
				rep(j,i+1,b[i])
				{
					cnt[j]++;
					if(b[j]<=i) return 0;
				}
			}
		}
	}
	return 1;
}
int get()
{
	int res=0;
	rep(i,1,n) res+=b[i];
	return qpow(p,res);
}
void dfs(int x)
{
	if(x==n+1)
	{
		if(chk()) add(ans,get());
		return ;
	}
	rep(i,1,n) b[x]=i,dfs(x+1),b[x]=0;
	if(a[x]==0) b[x]=0,dfs(x+1);
}

void solve()
{
	ans=0;
	cin>>n>>p;
	rep(i,1,n) cin>>a[i];
	dfs(1);
	cout<<ans<<"\n";
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,T; cin>>c>>T;
	while(T--) solve();
	return 0;
}