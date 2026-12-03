#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+7,mod=1e9+9;
int c,T,n,p,val[N],a[N],totl,totr,ans,b[N],tot;
struct node1
{
	int l,r;
	bool operator<(const node1 &other) const { return l<other.l; }
}L[N],R[N],l[N],r[N];
int qpow(int x,int k)
{
	int res=1;
	while(k)
	{
		if(k&1) (res*=x)%=mod;
		(x*=x)%=mod; k>>=1;
	}
	return res;
}
bool check()
{
	memcpy(l,L,totl*16+17); memcpy(r,R,totr*16+17);
	sort(l+1,l+1+totl); sort(r+1,r+1+totr);
	int mx=0;
	for(int i=1,j=1;i<=totl;i++)
	{
		while(r[j].l<=l[i].l&&j<=totr) mx=max(r[j].r,mx),j++;
		if(mx>=l[i].l) return false;
	}
	for(int i=1,j=1;i<=totl&&j<=tot;i++)
	{
		while(b[j]<l[i].l) j++;
		if(l[i].r>=b[j]) return false;
	}
	for(int i=1,j=1;i<=totr&&j<=tot;i++)
	{
		while(b[j]<r[i].l) j++;
		if(r[i].r>=b[j]) return false;
	}
	int sum=0;
	for(int i=1;i<=n;i++) sum+=a[i];
	(ans+=qpow(p,sum))%=mod;
	return true;
}
bool dfs2(int d)
{
	if(d>n) return check();
	if(a[d]==d) return dfs2(d+1);
	if(a[d]!=val[d])
	{
		if(a[d]<d) R[++totr]={a[d],d};
		else if(a[d]>d) L[++totl]={d,a[d]};
		if(dfs2(d+1)) return true;
		if(a[d]<d) --totr;
		else if(a[d]>d) --totl;
		return false;
	}
	if(a[d]!=0) 
	{
		if(a[d]<d) R[++totr]={a[d],d};
		else if(a[d]>d) L[++totl]={d,a[d]};
		if(dfs2(d+1)) return true;
		if(a[d]<d) --totr;
		else if(a[d]>d) --totl;
	}
	b[++tot]=d;
	if(dfs2(d+1)) return true;
	--tot;
	return false;
}
void dfs(int d)
{
	if(d>n) { totl=totr=tot=0; dfs2(1); return; }
	for(int i=1;i<=n;i++) a[d]=i,dfs(d+1);
	if(!val[d]) a[d]=0,dfs(d+1);
}
signed main()
{
	freopen("bird.in","r",stdin); freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> p; ans=0;
		for(int i=1;i<=n;i++) cin >> val[i];
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
