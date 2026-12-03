#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=25000010;
int c,t,n,p[N],a[5010],base,fib[N];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c>>t;
	p[0]=1;
	fib[1]=1,fib[2]=1;
	for(int i=3;i<=25000000;i++) fib[i]=fib[i-1]+fib[i-2],fib[i]%=mod;
	while(t--)
	{
		cin>>n>>base;
		for(int i=1;i<=n*n+1;i++) p[i]=p[i-1]*base%mod;//?!
		for(int i=1;i<=n;i++) cin>>a[i];
		int t=1,ans=0;
		for(int i=1;i<=(n*n+1)/2;i++)
		{
			ans=(ans+p[i-1]*fib[t]%mod)%mod;
			t++;
		}
		t=1;
		for(int i=n*n+1;i>(n*n+1)/2;i--)
		{
			ans=(ans+p[i-1]*fib[t]%mod)%mod;
			t++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
// ZYDOI COMING SOON !
// [3] NOIP
