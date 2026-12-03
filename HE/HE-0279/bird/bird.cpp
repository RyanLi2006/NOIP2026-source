#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

const int inf=0x3f3f3f3f3f3f3f3f,mod=1e9+7;
const int N=5005;
int n,p,a[N],ans,temp[N],inv2;

int qpow(int x,int y){int res=1;while(y>0){(y&1)?(res=res*x%mod):0;x=x*x%mod;y>>=1;}return res;}

void solve()
{
	ans=1;
	cin>>n>>p;for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<(1ll<<n);i++)
	{
		for(int j=1;j<=n;j++) temp[j]=(i&(1ll<<(j-1)))?j:0;
		int st=0;for(int j=1;j<=n;j++)if(temp[j]) {st=j;break;}
		int ed=0;for(int j=n;j>0;j--)if(temp[j]) {ed=j;break;}
		int res=(max(1ll,st)*max(1ll,n-ed+1))%mod;
		int cnt=0;
		for(int j=st;j<=ed;j++)
		{
			if(temp[j]) res=res*((cnt+1)*(cnt+2)%mod*inv2%mod)%mod,cnt=0;
			else cnt++;
		}
//		cout<<res<<'\n';
		ans=(ans+res)%mod;
	}
	cout<<ans<<'\n';
}

signed main()
{
	fastio;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	inv2=qpow(2,mod-2);
	int t;cin>>t>>t;while(t--)solve();
	return 0;
}
