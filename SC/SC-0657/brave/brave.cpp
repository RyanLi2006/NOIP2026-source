#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q;
int x[N],v[N],ans[N],tot;
struct node
{
	int pre,to;
}a[N];
void del(int x)
{
	int l=a[x].pre,r=a[x].to;
	a[l].to=r,a[r].pre=l;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n+5;i++) x[i]=v[i]=a[i].pre=a[i].to=0;
		for(int i=1;i<=n;i++)
			scanf("%lld",&v[i]);
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		while(q--)
		{
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			for(int i=1;i<=n;i++) a[i].pre=i-1,a[i].to=i+1;
			a[n].to=0;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			if(pos==n+1)
			{
				ans[++tot]=b;
				continue;
			}
			a[n+1].pre=pos-1,a[n+1].to=pos,x[n+1]=y,v[n+1]=b,pos=n+1;
			int cnt=0,sum=0,dir=1,temp;//1右0左
			while(sum<n&&r>0)
			{
				if(dir==1)
				{
					if(a[pos].to==0) break;//前方没有怪物
					if(x[a[pos].to]-x[pos]<=r)//时间够
					{
						r-=x[a[pos].to]-x[pos];//减时间
						if(b>=v[a[pos].to])//打不打的赢
							sum++,b+=v[a[pos].to],temp=a[pos].to,del(a[pos].to),pos=temp,cnt=0;
						else
						{
							pos=a[pos].to;
							if(cnt==1) break;//来回横跳，直接出局
							else cnt++,dir=1-dir;
						}
					}
					else break;
				}
				else
				{
					if(a[pos].pre==0) break;
					if(x[pos]-x[a[pos].pre]<=r)
					{
						r-=x[pos]-x[a[pos].pre];
						if(b>=v[a[pos].pre])
							sum++,b+=v[a[pos].pre],temp=a[pos].pre,del(a[pos].pre),pos=temp,cnt=0;
						else
						{
							pos=a[pos].pre;
							if(cnt==1) break;
							else cnt++,dir=1-dir;
						}
					}
					else break;
				}
			}
			ans[++tot]=b;
		}
		for(int i=1;i<tot;i++) printf("%lld ",ans[i]);
		printf("%lld\n",ans[tot]),tot=0;
	}
	return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000


315772119
857050515
0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2
672006916 726251209 835983995 701116314 114756154 620814847
672006916 726251209 835983995 701116314 114756154 620814847

706000777 244493043 61298069 475357801 2617644004 12414916
801614929 244493043 61298069 475357801 2617644004 12414916

*/