#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005,M=1e9+7,P=131;
int c,T;
ll n,p,a[N],b[N],vis[50][50][50];
ll ans=0,tot=0;
map<ll,ll> mp;
ll qpow(ll a,ll b)
{
	if(b==0) return 1ll;
	if(b==1) return a%=M;
	ll t=qpow(a,b/2);
	if(b%2)
	{
		t=t*t%M;
		return t*a%M;
	}
	return t*t%M;
}
void dfs(int step)
{
	ll ha=0;
	for(int i=1;i<=n;i++)
	{
		ha=(ha*P+b[i])%M;
	}
//	if(b[1]==2 && b[2]==1 && b[3]==3) cout << ha << endl;
	if(mp[ha]==0)
	{
//		for(int i=1;i<=n;i++)
//		{
//			cout << b[i] << " ";
//		}
//		cout << endl;
		ll s=0;
		for(int i=1;i<=n;i++)
		{
			s+=b[i];
		}
		ans+=qpow(p,s);		
		mp[ha]=1;
	}
	if(step==tot+1) return;
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			for(int i=l;i<=r;i++)
			{
				if(!vis[l][r][i])
				{
					vis[l][r][i]=1;
					for(int j=l;j<=r;j++) b[j]=i;
					dfs(step+1);
					vis[l][r][i]=0;
					
				}
			}
		}
	}
}
void dfs_init(int step)
{
	if(step==n+1)
	{
		ll ha=0;
		for(int i=1;i<=n;i++)
		{
			ha=(ha*P+b[i])%M;
		}		
		mp[ha]=0;
		return ;
	}
	for(int i=1;i<=n;i++)
	{
		b[step]=i;
		dfs_init(step+1);
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> T;
	while(T--)
	{
		scanf("%lld%lld",&n,&p);
		dfs_init(1);
		ans=0;
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) b[i]=a[i];
		for(int i=1;i<=n;i++) tot+=(n-i+1)*i;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

