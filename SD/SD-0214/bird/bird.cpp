#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,M=1e9+7;
int C,T,n,p[N*N],a[N],ans,tmp[N][10];
unordered_map<int,int> mp; 
void add(int &x,int y)
{
	x+=y;
	if(x>=M) x-=M;
}
void dfs(int k)
{
	if(k==6)
	{
		int hx=0,val=0;
		hx=64*a[1]+16*a[2]+4*a[3],val=a[1]+a[2]+a[3];
		if(!mp[hx]) add(ans,p[val]),mp[hx]=1;
		return;
	}
	for(int i=1;i<=n;i++) tmp[i][k]=a[i];
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			for(int x=l;x<=r;x++)
			{
				for(int i=l;i<=r;i++) a[i]=x;
				dfs(k+1);
				for(int i=l;i<=r;i++) a[i]=tmp[i][k];
			}
		}
	}
}
void solve()
{
	cin>>n>>p[1];
	p[0]=1;
	for(int i=2;i<=n*n;i++) p[i]=p[i-1]*p[1]%M;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0,mp.clear();
	int hx=0,val=0;
	hx=64*a[1]+16*a[2]+4*a[3],val=a[1]+a[2]+a[3];
	if(!mp[hx]) add(ans,p[val]),mp[hx]=1;
	dfs(0);
	cout<<ans<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
