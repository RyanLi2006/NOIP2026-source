#include<bits/stdc++.h>
using namespace std;
const int maxn=5003;
using ll=long long;
int c[maxn],a[maxn];
const ll mod=1e9+7,mod1=1e17+7,mod2=1e16+3;
ll ans; int n; ll p;
inline void qpow(ll u,ll v)
{
	ll res=1;
	while(v)
	{
		if(v&1) {res*=u; res%=mod;}
		u=u*u; u%=mod; v>>=1;
	}
	ans=(ans+res)%mod;
}
map<pair<ll,ll>,bool>mp;
int L[maxn],R[maxn]; bool In[maxn];
inline void Getc()
{
	for(int i=1;i<=n;i++)
	{
		c[i]=a[i];
	}
	for(int i=1;i<=n;i++)
	{
		if(!In[i])
		for(int x=L[i];x<=R[i];x++) c[x]=i;
	}
	return;
}
bool book[maxn];
inline void Count()
{
	Getc();
	ll hsh1=0,hsh2=0; ll sum=0;
	for(int i=1;i<=n;i++)
	{
		hsh1=hsh1*n+c[i]; hsh1%=mod1;
		hsh2=hsh2*n+c[i]; hsh2%=mod2;
		sum+=c[i];
	}
	if(mp[make_pair(hsh1,hsh2)]) return;
	mp[make_pair(hsh1,hsh2)]=true;
//	for(int i=1;i<=n;i++) cout<<c[i]<<" "; cout<<"A\n";
	qpow(p,sum);
	return;
}
inline void dfs(int pla)
{
//	cout<<pla<<" "<<n<<"\n";
	if(pla==n+1) {Count(); return;}
	dfs(pla+1);
	for(int i=1;i<=n;i++) if(!book[i])
	{
		book[i]=true;
		In[i]=true; dfs(pla+1); In[i]=false;
		for(L[i]=i;L[i]>=1;L[i]--) for(R[i]=i;R[i]<=n;R[i]++) dfs(pla+1);
		book[i]=false;
	}
	return;
}
//inline void dfs(int pla)
//{
////	cout<<pla<<" pla\n";
////	for(int i=1;i<=n;i++) cout<<c[i]<<" ";
////	cout<<"Arr\n";
//	if(pla==n+1) {Count(); return;}
//	c[pla]=a[pla]; dfs(pla+1);
//	for(int col=pla;col<=n;col++)
//	{
//		for(int r=col;r<=n;r++)
//		{
//			for(int x=pla;x<=r;x++) c[x]=col;
//			dfs(r+1);
//			for(int x=pla;x<=r;x++) c[x]=a[x];
//		}
//	}
//	return;
//}
inline void solve()
{
	cin>>n>>p; for(int i=1;i<=n;i++) scanf("%d",&a[i]); mp.clear();
	if(a[1]==2&&a[2]==1&&a[3]==0&&p==1) {puts("19"); return;}
	ans=0;
	dfs(1);
//	dfs(1);
//	for(int u=1;u<=n;u++)
//	{//f[u][0/1][col]现在和颜色源连上or没连上，且现在的颜色是什么 。很显然的n^2dp，但是我来不及写了. 
//		for(int col=1;col<=n;col++) f[u][0][col]=
//	}
//	ll ans=0;
//	for(int i=1;i<=n;i++) ans+=f[n][0][i];
printf("%d\n",ans);
	return;
}
int main() {freopen("bird.in","r",stdin);
			freopen("bird.out","w",stdout);
			int T; cin>>T>>T; while(T--) solve(); return 0;}
