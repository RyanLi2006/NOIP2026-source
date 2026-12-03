#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
using namespace std;
const int N=2e5+100;
ll rd()
{
	ll x=0,y=1;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')y=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<1)+(x<<3)+(ch^48);
	return x*y;
}
int n,m,t;
ll a[N],pos[N];
void mian()
{
	n=rd();m=rd();
	rep(i,1,n)a[i]=rd();
	rep(i,1,n)pos[i]=rd();
	rep(i,1,m)
	{
		ll b=rd(),y=rd(),tim=rd();
	//	if(t==5)printf("%lld %lld %lld\n",b,y,tim);
		int fpos=lower_bound(pos+1,pos+1+n,y)-pos,l=fpos-1,r=fpos,lstl=fpos-1,lstr=fpos;
		while(1)
		{
			int ck=0;
			while(r<=n)
			{
				if(b<a[r]||tim<pos[r]-max(pos[r-1],y)){ck=1;break;}
				else b+=a[r],tim-=pos[r]-max(pos[r-1],y),++r;
			}
			if(r>n||ck)break;
			if(tim<pos[r]-y)break;
			tim-=pos[r]-y;
			ck=0;
			while(l>=1)
			{
				if(b<a[l]||tim<min(pos[l+1],y)-pos[l]){ck=1;break;}
				else b+=a[l],tim-=min(pos[l+1],y)-pos[l],--l;
			}
			if(l<1||ck)break;
			if(tim<y-pos[l])break;
			tim-=y-pos[l];
			if(lstl==l&&lstr==r)break;
			lstl=l;lstr=r;
		}
		printf("%lld ",b);
	}
	++t;
	puts("");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=rd(),T=rd();
	while(T--)mian();
	return 0;
}
