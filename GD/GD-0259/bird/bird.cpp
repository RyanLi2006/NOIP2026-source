#include <bits/stdc++.h>
#define ll unsigned long long
#define endl putchar(10)
#define spc putchar(32)
using namespace std;
#define debug(x) cout<<#x<<" = "<<x, endl

ll read()
{
	ll x=0,f=1; char c=getchar(); while(c<48 || c>57)
	f=(c=='-'?-1:1), c=getchar(); while(c>47 && c<58)
	x=(x<<1)+(x<<3)+c-48, c=getchar(); return x*f;
}

void write(ll x)
{
	ll st[41],tp=0; if(x<0) putchar('-'), x=-x; do st[tp++]=x%10,
	x/=10; while(x); while(tp) putchar(st[--tp]+48);
}

ll t,n,p,a[5001],d[5001],x,l,r,res,ans; const ll mod=1e9+7;
unordered_map<ll,ll> bz,tmp; mt19937 rng(time(0));
ll rnd(ll l, ll r) {return rng()%(r-l+1)+l;}
ll hx(ll a[]) {ll res=0; for(int i=1; i<=n; ++i)
res=res*13331+a[i]; return res;}
ll qpow(ll x, ll y) {ll res=1; while(y) {if(y&1)
res=res*x%mod; x=x*x%mod; y>>=1;} return res;}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); read(); t=read();
	
	while(t--)
	{
		n=read(); p=read(); res=0; for(int i=1; i<=n; ++i)
		a[i]=read(), d[i]=a[i], res=(res+a[i])%mod;
		bz=tmp; bz[hx(a)]=1; ans=qpow(p,res);

		for(int i=0; i<1e6; ++i)
		{
			x=rnd(0,100); if(!x) {for(int j=1; j<=n; ++j)
			d[j]=a[j];} x=rnd(1,n); l=rnd(1,x); r=rnd(x,n);
			for(int j=l; j<=r; ++j) d[j]=x; x=hx(d);
			if(!bz[x]) {bz[x]=1; res=0; for(int j=1; j<=n; ++j)
			res=(res+d[j])%mod; ans=(ans+qpow(p,res))%mod;}
		}

		write(ans); endl;
	}

	return 0;
}
