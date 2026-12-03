#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long

inline ll myread()
{
	ll x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return x*f;
}

void prin(ll x)
{
	if (x<0)
	{
		putchar('-');
		x=-x;
	}
	if (x>9) prin(x/10);
	putchar(x%10+'0');
}

const int MAXN=5003;
const ll MOD=1000000007;
int n;
ll p;
int a[MAXN]; 
bool vis[1000006];

ll qpow(ll a,ll b)
{
	ll res=1;
	while (b)
	{
		if (b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res%MOD;
}

ll ans;
void dfs(vector<int> b)
{
	int t=0;
	for (int i=1;i<=n;i++) t=t*(n+2)+b[i]+1;
	if (vis[t]) return;
	vis[t]=1;
	int s=0;
	for (int i=1;i<=n;i++) s+=b[i];
	ans=(ans+qpow(p,s))%MOD;
	vector<int> c;
	for (int i=0;i<=n;i++) c.push_back(b[i]);
	for (int l=1;l<=n;l++)
	{
		for (int r=l;r<=n;r++)
		{
			for (int x=l;x<=r;x++)
			{
				for (int i=l;i<=r;i++) c[i]=x;
				dfs(c);
				for (int i=l;i<=r;i++) c[i]=b[i];
			}
		}
	}
}

void solve()
{
	n=myread();
	p=myread();
	for (int i=1;i<=n;i++) a[i]=myread();
	vector<int> strt;
	strt.push_back(0);
	for (int i=1;i<=n;i++) strt.push_back(a[i]);
	ans=0;
	dfs(strt);
	prin(ans);
	putchar('\n');
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int C,T;
	C=myread(); T=myread(); 
	while (T--)
	{
		solve();
		memset(vis,0,sizeof(vis));
	}
	return 0;
}
