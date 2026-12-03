#include<bits/stdc++.h>
#define itn int
#define ll long long
using namespace std;
ll read()
{
	ll ans=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') ans=ans*10+c-'0',c=getchar();
	return f*ans;
}
itn C,T;
int n,q;
const int N=500010;
ll a[N],x[N];
ll qzh[N];
struct ot
{
	ll b,y,r;
}att[N];
int cnt;
void sol1()
{
	for(int i=1;i<=q;i++)
	{
		int np=lower_bound(x+1,x+n+1,att[i].y)-x;
		//cout<<i<<' '<<np<<' '<<att[i].y<<'\n'; 
		int lasp=np;
		while(att[i].r>0)
		{
			if(att[i].y>x[np]||att[i].r<x[np]-att[i].y||min(a[np],a[lasp-1])>att[i].b) break;
			int l=np,r=n;
			if(att[i].b>=a[np])
			{
				while(l<r)
				{
					int mid=((l+r+1)>>1);
					if(qzh[mid-1]-qzh[np-1]+att[i].b>=a[mid]&&x[mid]-att[i].y<=att[i].r) l=mid;
					else r=mid-1;
					//cout<<mid<<' '<<l<<' '<<r<<'\n';
				}
				att[i].b+=qzh[l]-qzh[np-1];
				//cout<<l<<' ';
				//if(l==n) break;
			}
			att[i].r-=x[l]-att[i].y;
			att[i].y=x[l];
			np=lasp-1;
			lasp=l;
			//cout<<att[i].b<<' '<<l<<' '<<np<<' '<<lasp<<'\n';
			if(att[i].y<x[np]||att[i].r<att[i].y-x[np]||min(a[np],a[lasp+1])>att[i].b) break;
			l=1,r=np;
			if(att[i].b>=a[np])
			{
				while(l<r)
				{
					int mid=((l+r)>>1);
					if(qzh[np]-qzh[mid]+att[i].b>=a[mid]&&att[i].y-x[mid]<=att[i].r) r=mid;
					else l=mid+1;
				}
				att[i].b+=qzh[np]-qzh[l-1];
				//if(l==1) break;
			}
			att[i].r-=att[i].y-x[r];
			att[i].y=x[r];
			np=lasp+1;
			lasp=r;
			//cout<<att[i].b<<' '<<l<<' '<<att[i].y<<'\n';
		}
		printf("%lld ",att[i].b);
		//cout<<'\n';
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.ans","w",stdout);
	C=read();T=read();
	while(T--)
	{
		n=read();q=read();
		cnt=0;
		memset(qzh,0,sizeof(qzh));
		for(int i=1;i<=n;i++) a[i]=read(),qzh[i]=qzh[i-1]+a[i];
		a[0]=a[n+1]=LONG_LONG_MAX;
		for(int i=1;i<=n;i++) x[i]=read();//,lh[++cnt]=x[i];
		for(int i=1;i<=q;i++) 
		{
			att[i].b=read();att[i].y=read();att[i].r=read();
			//lh[++cnt]=att[i].y;
		}
		//sort(lh+1,lh+cnt+1);
		//cnt=unique(lh+1,lh+cnt+1)-lh-1;
		if(C<=14) sol1();
		putchar('\n');
		//cout<<'\n';
	}
	return 0;
}
/*
0 1
6 1
16 4 1 2 8 32
1 2 4 5 6 7
1 3 1000000
*/
