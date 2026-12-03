#include<bits/stdc++.h>
#define ll long long 
#define ygkg putchar(' ')
#define endl putchar('\n')
const ll inf=1e16;
//const ll mod=998244353;
namespace io
{
	template<typename L>
	void in(L &x)
	{
		x=0;bool p=0;char ch=getchar();
		while(!isdigit(ch)) p=ch=='-',ch=getchar();
		do{x=(x<<3)+(x<<1)+(ch^48),ch=getchar();}while(isdigit(ch));
		x=p?-x:x;
	}
	template<typename L>
	void _out(L x){if(x) _out(x/10),putchar((x%10)^48);}
	template<typename L>
	void out(L x){_out(x>0?x:(x?(putchar('-'),-x):(putchar('0'),0)));}
}
using namespace io;
using namespace std;
ll n,q;
ll a[500015],x[500015],sum[500015];
ll str[19][500015],stl[19][500015];
ll calcr(ll b,ll x)
{
	ll lg=31-__builtin_clz(n-x);
//	cout<<b<<","<<x<<" "<<lg<<"\n";
	for(ll i=lg;i>=0;--i)
		if(x+(1<<i)<=n&&str[i][x+1]<=b) x+=1<<i;
	return x+1;
}
ll calcl(ll b,ll x)
{
	ll lg=31-__builtin_clz(x-1);
	for(ll i=lg;i>=0;--i)
		if(x-(1<<i)>=1&&stl[i][x-1]<=b) x-=1<<i;
	return x-1;
}
ll calcrt(ll y,ll t)
{
	return upper_bound(x+1,x+n+1,y+t)-x-1;
}
ll calclf(ll y,ll t)
{
	return lower_bound(x+1,x+n+1,y-t)-x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll C,T;in(C),in(T);
	while(T--)
	{
		in(n),in(q);
		n+=2;
		for(ll i=2;i<n;++i) in(a[i]),sum[i]=sum[i-1]+a[i],str[0][i]=stl[0][i]=a[i];
		for(ll i=2;i<n;++i) in(x[i]);
		a[n]=inf,x[n]=inf,str[0][n]=stl[0][n]=inf;
		a[1]=inf,x[1]=-inf,str[0][1]=stl[0][1]=inf;
//		init();
		for(ll i=1,len=2;len<=n;++i,len<<=1)
			for(ll l=1;l<=n-len+1;++l)
				str[i][l]=max(str[i-1][l],str[i-1][l+(len>>1)]);
		for(ll i=1,len=2;len<=n;++i,len<<=1)
			for(ll r=len;r<=n;++r)
				stl[i][r]=max(stl[i-1][r],stl[i-1][r-(len>>1)]);
		while(q--)
		{
			ll b,y,t;in(b),in(y),in(t);
			ll l=lower_bound(x+1,x+n+1,y)-x,r=l-1;
//			cout<<l<<" "<<r<<"|\n";
			ll p=1,cnt=0;
			while(1)
			{
				if(p==1)
				{
					ll u=calcr(b+sum[r]-sum[l-1],r);
//					cout<<u<<" "<<l<<" "<<r<<" "<<b+sum[r]-sum[l-1]<<"|\n";
					if(u==r+1) ++cnt;
					else cnt=0;
					ll tim=x[u]-y;
					if(t<tim)
					{
						r=max(r,calcrt(y,t));
						break;
					}
					t-=tim;
					r=u-1,y=x[u];
					if(a[u]<=b+sum[r]-sum[l-1]) r=u;
					else p=-p;
				}
				else
				{
					ll u=calcl(b+sum[r]-sum[l-1],l);
					if(u==l-1) ++cnt;
					else cnt=0;
					ll tim=y-x[u];
					if(t<tim)
					{
						l=min(l,calclf(y,t));
						break;
					}
					t-=tim;
					l=u+1,y=x[u];
					if(a[u]<=b+sum[r]-sum[l-1]) l=u;
					else p=-p;
				}
				if(cnt==2) break;
			}
			out(b+sum[r]-sum[l-1]);
			if(q) ygkg;
		}
		endl;
	}
	return 0;
}
