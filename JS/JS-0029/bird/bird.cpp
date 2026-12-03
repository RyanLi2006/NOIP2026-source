#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
void add(int &x,int y){x+=y;if(x>=mod)x-=mod;}
int n,P,ans;
array<int,10> a;
bool vis[1000000];
int pw[105];
int calc(array<int,10> &a)
{
	int x=0;
	for(int i=1;i<=n;i++) x=x*10+a[i];
	return x;
}
void dfs1(array<int,10> a)
{
	if(vis[calc(a)]) return;
	vis[calc(a)]=true;
	add(ans,pw[accumulate(a.begin(),a.end(),0)]);
	array<int,10> b=a;
	for(int i=1;i<=n;i++) for(int l=1;l<=i;l++) for(int r=i;r<=n;r++)
	{
		b=a;
		for(int j=l;j<=r;j++) b[j]=i;
		dfs1(b);
	}
}
int solve()
{
	cin>>n>>P;ans=0;
	memset(vis,0,sizeof(vis));
	for(int i=0;i<10;i++) a[i]=0;
	for(int i=pw[0]=1;i<=n*n;i++) pw[i]=pw[i-1]*P%mod;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs1(a);
	return ans;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int tid,t;
	cin>>tid>>t;
	while(t--) printf("%lld\n",solve());
}
