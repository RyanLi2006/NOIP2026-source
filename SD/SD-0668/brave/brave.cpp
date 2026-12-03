#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>
#include <queue>
typedef unsigned long long ull;
typedef long long ll;
const ull N=500010,lgN=20;
char ibuf[3u<<24],*pibuf=ibuf;
ull read()
{
	ull x=0;
	while(*pibuf<'0'||*pibuf>'9') ++pibuf;
	while(*pibuf>='0'&&*pibuf<='9') x=x*10+(*pibuf++)-'0';
	return x;
}
ll readll()
{
	ull x=0;ull tp=0;
	while(*pibuf<'0'||*pibuf>'9') if(*(pibuf++)=='-') tp=1;
	while(*pibuf>='0'&&*pibuf<='9') x=x*10+(*pibuf++)-'0';
	return tp?-(ll)x:(ll)x;
}
ull T,n,q;
ull a[N],sm[N];
ll x[N];
ull mx[lgN][N],dep;
ull lf[N],rt[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	fread(ibuf,1,sizeof(ibuf),stdin);
	read();T=read();
	while(T--)
	{
		n=read();q=read();
		sm[0]=0;
		for(ull i(1);i<=n;++i) mx[0][i]=a[i]=read(),sm[i]=sm[i-1]+a[i];
		for(ull i(1);i<=n;++i) x[i]=readll();
		a[0]=a[n+1]=0x3f3f3f3f3f3f3f3f;
		x[0]=-0x3f3f3f3f3f3f3f3f;
		x[n+1]=0x3f3f3f3f3f3f3f3f;
		for(dep=1;(1ull<<dep)<=n;++dep)
		{
			for(ull i(1);i+(1ull<<dep)-1<=n;++i)
			{
				mx[dep][i]=std::max(mx[dep-1][i],mx[dep-1][i+(1ull<<(dep-1))]);
			}
		}
		for(ull i(1);i<=n;++i)
		{
			rt[i]=i;
			for(ull j(dep-1);~j;--j) if(rt[i]+(1ull<<j)-1<=n&&mx[j][rt[i]]<=2*a[i]) rt[i]+=1ull<<j;
			lf[i]=i;
			for(ull j(dep-1);~j;--j) if(lf[i]>=(1ull<<j)&&mx[j][lf[i]-(1ull<<j)+1]<=2*a[i]) lf[i]-=1ull<<j;
		}
		while(q--)
		{
			ll y,t;
			ull b;
			b=read();y=readll();t=(ll)read();
			ull r=std::lower_bound(x+1,x+n+1,y)-x;
			ull l=r-1,cur=1;
			while(1)
			{
				if(b<a[l]&&b<a[r]) break;
				if(cur)
				{
					if(x[r]-y>t) break;
					t-=x[r]-y;y=x[r];
					if(b>=a[r])
					{
						if(x[rt[r]]-y>t)
						{
							b+=sm[std::upper_bound(x+1,x+n+1,y+t)-x-1]-sm[r-1];
							break;
						}
						else
						{
							t-=x[rt[r]]-y;
							b+=sm[rt[r]-1]-sm[r-1];
							y=x[rt[r]];
							r=rt[r];
						}
					}
					else cur=0;
				}
				else
				{
					if(y-x[l]>t) break;
					t-=y-x[l];y=x[l];
					if(b>=a[l])
					{
						if(y-x[lf[l]]>t)
						{
							b+=sm[l]-sm[std::lower_bound(x+1,x+n+1,y-t)-x-1];
							break;
						}
						else
						{
							t-=y-x[lf[l]];
							b+=sm[l]-sm[lf[l]];
							y=x[lf[l]];
							l=lf[l];
						}
					}
					else cur=1;
				}
			}
			printf("%llu%c",b," \n"[!q]);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
each turn at least make curtime *2

so at most log r times turn

only to calc when turn

first j s.t. b-s(i-1)<aj-s(j-1)

easy to O(log)

6e5*20*20
2.4e8, a bit big

oh no it won't *2 each turn!

bzfk?

if we not be blocked, then it is [l,r] made, and cur right/left

let phi: a(l-1),a(r+1)?
when it change, b>=a(r+1), then only block on sth>=2a(r+1)
then each change make at least 1 side *2
in 2 op must change,or it is totally blocked, won't make new effect
then a(l-1)*a(r+1) made sqrt2 in 1 avg
O(q log V log n) ~ 3.6e8

still big

let rti: right first 2ai?

jump to rti first

will only eat rti and still right, or fail on rti and turn left?
b>=2ai, then if b>=arti, b <- b+... then b>=2arti, turn right, and phi <- at least 2phi;
else, at least forall j in (i,rti) we sure aj<2ai<=b, then r <- rti, and turn left

O(n log n + q log V)

*/
