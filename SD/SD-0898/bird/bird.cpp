#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5,inf=0x3f3f3f3f3f3f3f3f,mod=1e9+7;
int a[N],w[N];
int n,p,ans=0;
int _pow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b%2) res*=a;res%=mod;
		a=a*a;a%=mod;
		b/=2;
	}
	return res;
}
void dfs(int u,int w[N])
{
	if(u==n+1)
	{
		bool p=1;int sum=0;
		for(int i=1;i<n;i++) {
			if(w[i]==0)
			{
				if(a[i]!=0) p=0;
			}
			else
			{
				if(w[i]>i&&w[i+1]<(i+1)) {
					if(w[i]!=a[i]||w[i+1]!=a[i+1]) {
						p=0;
						break;
					}
				}
			}
			sum+=i;
		}
		sum+=w[n];
		if(p) ans+=_pow(p,sum);
		ans%=mod;
		return;
	}
	for(int i=0;i<=n;i++) 
	{
		w[u]=i; 
		dfs(u+1,w);
	} 
}
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	memset(w,0,sizeof(w));
	dfs(1,w);
	cout<<ans<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;cin>>c>>t;
	while(t--) {
		solve();
	}
	return 0;
}

