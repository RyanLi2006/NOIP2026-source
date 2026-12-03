#include<bits/stdc++.h>
#define ll long long
#define pp pair<ll,ll>
const ll N=2e5+1010;
const ll mod=1e9+7;
using namespace std;
ll read()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
ll n,p,c,t,a[N],s[N],M[N],vis[N],cnt,ans;
unsigned ll sum,bas=19190817;
map<unsigned ll,bool> mp;
void dfs(ll u)
{
	ll ss[20];
	for(ll i=1;i<=n;i++) ss[i]=s[i];
	sum=cnt=0;
	for(ll i=1;i<=n;i++) sum=sum*bas+s[i],cnt+=s[i];
	if(!mp[sum]) mp[sum]=1,ans+=M[cnt],ans%=mod;
	else return;
	for(ll i=1;i<=n;i++)
	{
//		if(vis[i]) continue;
//		vis[i]=1;
		for(ll l=i;l>=1;l--)
		{
			for(ll r=i;r<=n;r++)
			{
				for(ll j=l;j<=r;j++) s[j]=i;
				dfs(u+1);
				for(ll j=l;j<=r;j++) s[j]=ss[j];
			}
		}
//		vis[i]=0;
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		mp.clear();
		ans=0;
		M[0]=1;
		for(ll i=1;i<=n*n;i++) M[i]=M[i-1]*p,M[i]%=mod;
		for(ll i=1;i<=n;i++) cin>>a[i],s[i]=a[i];
		dfs(1);
		cout<<ans%mod<<"\n";
	}
	return 0;
 } 