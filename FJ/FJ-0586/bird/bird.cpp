#include<bits/stdc++.h>
#define dbg(x) cerr<<#x<<"="<<x<<"\n";
#define pii pair<int,int>
#define ft first
#define sc second
#define bg begin
#define sz size
#define ed end
#define pb push_back
#define int long long
using namespace std;
typedef long long lli;
typedef double lf;
const int N=17,mod=1e9+7,hmod=1234567891;
inline int qp(int a,int b)
{
	int res=1,base=a;
	if(a==1)return 1;
	while(b)
	{
		if(b&1)res=res*base%mod;
		base=base*base%mod;
		b>>=1;
	}
	return res;
}
unordered_set<int> vis;
int b[N],n,p,ans;
inline int hashe()
{
	int res=0;
	for(int i=1;i<=n;i++)res=(res*16+b[i])%hmod;
	return res;
}
void dfs()
{
	//for(int i=1;i<=n;i++)cerr<<b[i]<<" ";
	//cerr<<"\n";
	int sum=0;
	for(int i=1;i<=n;i++)
		sum+=b[i];
	ans=(ans+qp(p,sum))%mod;
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++)
		{
			for(int k=l;k<=r;k++)
			{
				int cb[16]={};
				for(int i=l;i<=r;i++)cb[i]=b[i],b[i]=k;
				int h=hashe();
				if(vis.find(h)==vis.end())
					vis.insert(h),dfs();
				for(int i=l;i<=r;i++)b[i]=cb[i];
			}
		}
}
signed main()
{
	ios::sync_with_stdio(0);
	cout.tie(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		memset(b,0,sizeof(b));
		for(int i=1;i<=n;i++)cin>>b[i];
		ans=0;vis.clear();
		vis.insert(hashe());
		dfs();
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 7
1 1
0
2 1
0 0
3 1
0 0 0
4 1
0 0 0 0
5 1
0 0 0 0 0
6 1
0 0 0 0 0 0
7 1
0 0 0 0 0 0 0
*/
