#include<bits/stdc++.h>
#define mid ((l+r)>>1)
using namespace std;
int n,q,y,lp,rp;
long long b,t,x[500010],a[500010],sa[500010],s[2000010],lm[2000010],rm[2000010];
long long read()
{
	long long f=1,r=0;char c=getchar_unlocked();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar_unlocked();}
	while(isdigit(c))r=r*10+c-'0',c=getchar_unlocked();
	return f*r;
}
void wt(long long x)
{
	if(x>9)wt(x/10);
	putchar_unlocked(x%10+'0');
}
void write(long long x)
{
	if(x<0)putchar_unlocked('-');
	wt(abs(x));
	putchar_unlocked(' ');
}
void build(int l,int r,int p)
{
	if(l==r)
	{
		lm[p]=rm[p]=s[p]=a[l];
		return;
	}
	build(l,mid,p*2);
	build(mid+1,r,p*2+1);
	s[p]=s[p*2]+s[p*2+1];
	lm[p]=max(lm[p*2],lm[p*2+1]-s[p*2]);
	rm[p]=max(rm[p*2+1],rm[p*2]-s[p*2+1]);
}
void qry(int l,int r,int p)
{
	if(l==rp)
	{
		if(b>=lm[p])
		{
			b+=s[p],rp=r+1;
			return;
		}
		if(l!=r){
		qry(l,mid,p*2);
		if(rp<=mid)return;
		qry(mid+1,r,p*2+1);}
		return;
	}
	if(mid>=rp)
	{
		qry(l,mid,p*2);
		if(rp<=mid)return;
	}
	qry(mid+1,r,p*2+1);
	return;
}
void qly(int l,int r,int p)
{
	if(r==lp)
	{
		if(b>=rm[p])
		{
			b+=s[p],lp=l-1;
			return;
		}
		if(l!=r){
		qly(mid+1,r,p*2+1);
		if(lp>mid)return;
		qly(l,mid,p*2);}
		return;
	}
	if(mid<lp)
	{
		qly(mid+1,r,p*2+1);
		if(lp>mid)return;
	}
	qly(l,mid,p*2);
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T,dir;
	bool fl;
	long long B;
	T=read(),T=read();
	while(T--)
	{
		n=read();q=read();
		for(int i=1;i<=n;i++)
			a[i]=read(),sa[i]=sa[i-1]+a[i];
		build(1,n,1);
		for(int i=1;i<=n;i++)
			x[i]=read();
		x[0]=-10000000000000000,x[n+1]=10000000000000000;
		while(q--)
		{
			B=read();y=read();t=read();dir=1;fl=false;
			int rt=upper_bound(x+1,x+1+n,y)-x,lt=rt-1;
			if(rt==n+1||t<x[rt]-y){printf("%lld ",B);continue;}
			t-=x[rt]-y;
			if(!lt)
			{
				b=B;rp=rt;
				qry(1,n,1);
				if(t<x[rp]-x[rt])
				{
					rp=upper_bound(x+1,x+1+n,x[rt]+t)-x-1;
					B+=sa[rp]-sa[rt-1];
				}
				else B=b;
				write(B);
			}
			else{
			while(1)
			{
				b=B;
				if(dir==1)
				{
					rp=rt;
					qry(1,n,1);
					if(fl&&rp==rt)break;
					fl=true;
					if(t<x[rp]-x[rt])
					{
						rp=upper_bound(x+1,x+1+n,x[rt]+t)-x-1;
						B+=sa[rp]-sa[rt-1];
						break;
					}
					t-=x[rp]-x[rt];rt=rp;B=b;
					if(t<x[rt]-x[lt])break;
					t-=x[rt]-x[lt];
				}
				else
				{
					lp=lt;
					qly(1,n,1);
					if(fl&&lp==lt)break;
					if(t<x[lt]-x[lp])
					{
						lp=lower_bound(x+1,x+1+n,x[lt]-t)-x;
						B+=sa[lt]-sa[lp-1];
						break;
					}
					t-=x[lt]-x[lp];lt=lp;B=b;
					if(t<x[rt]-x[lt])break;
					t-=x[rt]-x[lt];
				}
				dir=-dir;
			}
			write(B);
			}
		}
		putchar('\n');
	}
	return 0;
}
