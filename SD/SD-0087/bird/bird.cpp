#include<bits/stdc++.h>
#define fi first
#define se second
#define inf 1e9
#define inff 1e18
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=1e5+10,MOD=1e9+7;
int c,t;
int n,p;
int a[N];
ll q[N];
int d[N],dd[N];
ll ans;
bool check()
{
	for(int i=1;i<=n;i++)  dd[i]=a[i];
	for(int i=1;i<=n;i++) 
	{
	  if(a[i]&&!d[i])  return 0;
	  if(!d[i])  continue;
	  if(dd[i]!=d[i])
	  {
	    if(d[i]<dd[i])  return 0;
	    for(int j=i;j<=a[i];j++)  dd[i]=d[i];
	  }
	} 
	return 1;
}
void dfs(int u)
{
	if(u==n+1)
	{
	  if(check())
	  {
	  	int x=0;
	  	for(int i=1;i<=n;i++)  x+=d[i];
	    ans=(ans+d[x])%MOD;
	  }
	  return;
	}
	for(int i=0;i<=n;i++)
	{
	  d[u]=i;
	  dfs(u+1);
	}
}
void solve()
{
	cin>>n>>p;ans=0;
	for(int i=1;i<=n;i++)  cin>>a[i];
	q[0]=1;
	for(int i=1;i<=40;i++)  q[i]=q[i-1]*p%MOD;
	dfs(1);
	cout<<ans<<"\n"; 
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)  solve();
	return 0;
 }

