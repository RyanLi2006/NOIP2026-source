#include<bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
#define pb push_back
#define pc putchar
#define now_time (1e3*clock()/CLOCKS_PER_SEC)
using namespace std;
const int inf=LLONG_MAX;
const int mod=1e9+7;
int C,T,n,p,a[5005],pp[5005],ans;map<vector<int>,bool> f;bool ff[5005];
inline int ksm(int a,int b){int s=1;while(b){if(b&1)s=s*a%mod;a=a*a%mod,b>>=1;}return s;}
inline void dfs(const int now,const vector<int> b)
{
	if(now>=n)
	{
		if(!f[b])
		{
			f[b]=1;int s=0;
			for(int i=0;i<n;i++)s+=b[i];
			ans+=ksm(p,s),ans%=mod;
		}
		return;
	}
	vector<int> c(n);
	for(int l=0;l<=pp[now];l++)
		for(int r=pp[now];r<n;r++)
		{
			c=b;
			for(int i=l;i<=r;i++)
				c[i]=pp[now]+1;
			dfs(now+1,c);
		}
	dfs(now+1,b);
}
inline void dfs1(const int now,const vector<int> b)
{
	if(now>=n)
	{
		dfs(0,b);return;
	}
	for(int i=0;i<n;i++)
		if(!ff[i])ff[i]=1,pp[now]=i,dfs1(now+1,b),ff[i]=0;
}
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p,f.clear(),ans=0;
		vector<int> b(n);ff[0]=0;
		for(int i=1;i<=n;i++)
			cin>>a[i],b[i-1]=a[i],ff[i]=0;
		dfs1(0,b),cout<<ans<<endl;
	}
	return 0;
}
