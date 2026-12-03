#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define pb push_back
#define fi first
#define se seond
const int N=5010;
const int P=1e9+7;

int n,p;
int a[N],cnt[N],s[N],dp[N][N],f[N];

int fpm(int a,int n)
{
	int res=1;
	while(n)
	{
		if(n&1)res=res*a%P;
		a=a*a%P;
		n>>=1;
	}
	return res;
}

void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	cnt[0]=f[0]=s[0]=1;
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++){
			cnt[i]=(cnt[i]+cnt[i-1]*fpm(p,j))%P;
		}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
		{
			dp[i][j]=s[j-1]*cnt[i-j+1]%P*fpm(p,(j-1)*(i-j+1))%P;
			f[i]+=dp[i][j];
			f[i]%=P;
		}
		s[i]=(f[i]+s[i-1])%P;
	}
	int ans=0;
	for(int i=0;i<=n;i++)ans+=f[i]*f[n-i]%P;
	cout<<ans%P<<'\n';
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

