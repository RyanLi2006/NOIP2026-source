#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5007;
const int Mod=1e9+7;
int n,p;
int a[N];
int f[N];
int g[N];
int C[N][N];
int pw[N];
inline void add(int&x,int y)
{
	x+=y;
	if(x>=Mod)x-=Mod;
}
map<vector<int>,int>mp;
int ans=0; 
inline void dfs(vector<int>s)
{
	if(mp.count(s))return;
	int res=1;
	for(int v:s)
		res=res*pw[v]%Mod;
	add(ans,res);
	mp[s]=1;
	for(int i=0;i<n;i++)
	{
		for(int j=i;j<n;j++)
		{
			for(int t=i;t<=j;t++)
			{
				auto nxt=s;
				for(int k=i;k<=j;k++)nxt[k]=t+1;
				dfs(nxt);
			}
		}
	}
}
inline void solve()
{
	mp.clear();
	ans=0;
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<N;i++)pw[i]=pw[i-1]*p%Mod;
	int s=0;
	for(int i=1;i<=n;i++)cin>>a[i],s+=a[i];
//	if(!s)
//	{
//		for(int len=1;len<=n;len++)
//		{
//			g[len]=0;
//			for(int i=1;i<=len;i++)	
//				add(g[len],C[len][i]*C[len-1][i-1]%Mod);
//		}
//		cout<<g[1]<<' '<<g[2]<<' '<<g[3]<<'\n';
//		for(int i=0;i<=n;i++)f[i]=0;
//		f[0]=1;
//		for(int i=1;i<=n;i++)
//		{
//			f[i]=g[i];
//			for(int j=2;j<=i;j++)
//			{
//				add(f[i],f[j-2]*g[i-j+1]%Mod);
//			}
//		}
//		cout<<f[n]<<'\n';
//		return;
//	}
	vector<int>b;
	for(int i=1;i<=n;i++)
		b.push_back(a[i]);
	dfs(b);
	cout<<ans<<'\n';
//	for(auto[key,val]:mp)
//	{
//		bool ok=1;
//		for(int v:key)
//		{
//			if(v==0)
//			{
//				ok=0;
//				break;
//			}
//		}
//		if(!ok)continue;
//		for(int v:key)
//		{
//			cout<<v<<' ';
//		}
//		cout<<'\n';
//	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	C[0][0]=1;
	for(int i=1;i<N;i++)
	{
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++)
			C[i][j]=(C[i-1][j]+C[i][j-1])%Mod;
	}
	int T;cin>>T>>T;
	while(T--)solve(); 
}
