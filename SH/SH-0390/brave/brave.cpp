#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e18;
ll csdbh,t,n,q,a[500005],s[500005],pos[500005];
ll lg[500005],mx[2][22][500005];
ll getmx(ll tp,ll l,ll r)
{
	ll len=lg[r-l+1];
	return max(mx[tp][len][l],mx[tp][len][r-(1<<len)+1]);
}
ll getpos(ll x)
{
	ll l=1,r=n+1;
	while(l<r)
	{
		ll mid=((l+r)>>1);
		if(pos[mid]<=x) l=mid+1;
		else r=mid;
	}
	return l;
}
ll getlst(ll x,ll k)
{
	ll l=1,r=x;
	while(l<r)
	{
		ll mid=((l+r)>>1);
		if(getmx(0,mid,x-1)>k) l=mid+1;
		else r=mid;
	}
	return l;
}
ll getnxt(ll x,ll k)
{
	ll l=x,r=n;
	while(l<r)
	{
		ll mid=((l+r+1)>>1);
		if(getmx(1,x+1,mid)>k) r=mid-1;
		else l=mid;
	}
	return l;
}
ll cac(ll l,ll r,ll tp,ll b,ll k)
{
	ll cnt=0;
	while(true)
	{
		if(cnt>=2) return b;
		if(tp==1)
		{
			ll tt=getnxt(r-1,b-s[r-1]);
			if(tt==r-1){cnt++;k-=pos[r]-pos[l];tp=0;continue;}
			if(pos[tt+1]<=pos[r]+k)
			{
				k-=pos[tt+1]-pos[r];
				b+=s[tt]-s[r-1];r=tt+1;
				if(tt==n) return b;
				tp=0;k-=pos[r]-pos[l];
				if(k<0) return b;
			}
			else
			{
				b+=s[getpos(pos[r]+k)-1]-s[r-1];
				return b;
			}
		}
		else
		{
			ll tt=getlst(l+1,b+s[l]);
			if(tt==l+1){cnt++;k-=pos[r]-pos[l];tp=1;continue;}
			if(pos[tt-1]>=pos[l]-k)
			{
				k-=pos[l]-pos[tt-1];
				b+=s[l]-s[tt-1];l=tt-1;
				if(tt==1) return b;
				tp=1;k-=pos[r]-pos[l];
				if(k<0) return b;
			}
			else
			{
				b+=s[l]-s[getpos(pos[l]-k-1)-1];
				return b;
			}
		}
		cnt=0;
	}
}
void szzakioi()
{
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) scanf("%lld",&pos[i]);
	s[0]=0;lg[1]=0;
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++)
	{
		mx[0][0][i]=a[i]+s[i];
		mx[1][0][i]=a[i]-s[i-1];
	}
	for(int i=1;i<=20;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			mx[0][i][j]=max(mx[0][i-1][j],mx[0][i-1][j+(1<<(i-1))]);
			mx[1][i][j]=max(mx[1][i-1][j],mx[1][i-1][j+(1<<(i-1))]);
		}
	pos[0]=-inf;pos[n+1]=inf;
	for(int i=1;i<=q;i++)
	{
		ll b=0,posi=0,k=0;
		scanf("%lld%lld%lld",&b,&posi,&k);
		if(posi>pos[n])
		{
			printf("%lld",b);
			if(i<q) putchar(' ');
			continue;
		}
		ll tt=getpos(posi);k-=pos[tt]-posi;
		if(k<0)
		{
			printf("%lld",b);
			if(i<q) putchar(' ');
			continue;
		}
		ll res=cac(tt-1,tt,1,b,k);
		printf("%lld",res);
		if(i<q) putchar(' ');
	}
	putchar('\n');
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&csdbh,&t);
	while(t--) szzakioi();
	return 0;
}
