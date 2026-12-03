#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int P=1e9+7;
const int N=5e3+5;
struct Mod
{
	ll m,p;
	void init(ll pp){m=((__int128)1<<64)/pp;p=pp;}
	ll operator()(ll x)
	{
		x-=((__int128)(x)*m>>64)*p;
		return x<p?x:x-p;
	}
}mod;
void mk_min(int &x,int y){x=min(x,y);}
void mk_max(int &x,int y){x=max(x,y);}
int c,t,n,p,a[N];
int Pow1[N],Pow2[N];
int Pow(int x)
{
	return mod(1LL*Pow2[x/n]*Pow1[x%n]);
}
int ans,b[N],b1[7];
bitset<7>T;
struct node
{
	int l,r,c;
}s[7];
bool cmp(node a,node b)
{
	if(a.l==b.l)return a.r>b.r;
	return a.l<b.l;
}
int st[730][7],d[7],cnt;
bitset<7>vis;
void dfs(int len=1)
{
	if(len==n+1)
	{
		cnt++;
		for(int i=1;i<=n;i++)
			st[cnt][i]=d[i];
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(vis[i])continue;
		vis[i]=1;
		d[len]=i;
		dfs(len+1);
		vis[i]=0;
	}
}
bool check()
{
	for(int j=0;j<(1<<n);j++)
	{
		T=0;
		for(int i=1;i<=n;i++)
			s[i]={i,i,i},b1[i]=a[i];
		for(int i=1;i<=n;i++)
		{
			int x=b[i];
			if((j>>(i-1))&1)continue;
			mk_min(s[x].l,i);
			mk_max(s[x].r,i);
			T.set(x);
		}
		sort(s+1,s+n+1,cmp);
		for(int k=1;k<=cnt;k++)
		{
			for(int i=1;i<=n;i++)
			{
				int x=st[k][i];
				int c=s[x].c;
				int l=s[x].l,r=s[x].r;
				if(!T[c])continue;
				for(int j=l;j<=r;j++)b1[j]=c;
			}
			bool f=1;
			for(int i=1;i<=n;i++)
				if(b1[i]!=b[i])f=0;
			if(f)return 1;
		}
		
	}
	return 0;
}
void solve0(int len=1)
{
	if(len==n+1)
	{
		if(!check())return;
		int sum=0;
		for(int i=1;i<=n;i++)sum+=b[i];
//		for(int i=1;i<=n;i++)
//			cout<<b[i]<<" \n"[i==n];
		ans=mod(ans+Pow(sum));
		return;
	}
	int st=(bool)a[len];
	for(int i=st;i<=n;i++)
	{
		b[len]=i;
		solve0(len+1);
	}
}
void solve()
{
	cin>>n>>p;ans=0;
	cnt=0;dfs();
	Pow1[0]=Pow2[0]=1;
	for(int i=1;i<=n+1;i++)
		Pow1[i]=mod(1LL*Pow1[i-1]*p);
	for(int i=1;i<=n+1;i++)
		Pow2[i]=mod(1LL*Pow2[i-1]*Pow1[n]);
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=6)
	{
		solve0();
		cout<<ans<<'\n';
		return;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	mod.init(P);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3
*/ 
