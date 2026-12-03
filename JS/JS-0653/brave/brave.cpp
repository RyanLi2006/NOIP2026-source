#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
int a[500005],x[500005],d[500005];
int l[500005][23],r[500005][23],n,q;
int Query(int pos)
{
	int L=0,R=n+1;
	while(L+1<R)
	{
		int mid=(L+R)>>1;
		if(x[mid]<=pos)L=mid;
		else R=mid;
	}
	return L;
}
/*
0 1
6 6
1 10 5 22 20 22
163946585 163946596 163946607 163946617 163946635 163946639
23 163946612 736
6 163946641 895
23 163946570 834
12 163946573 674
28 163946604 231
17 163946609 808

*/
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--)
	{
		n=read(),q=read();
		d[0]=0;a[0]=-1e9-1;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=1;i<=n;i++)d[i]=d[i-1]+a[i];
		for(int i=1;i<=n;i++)l[i][0]=r[i][0]=a[i];
		for(int i=1;i<=21;i++)
			for(int j=(1<<i);j<=n;j++)
				l[j][i]=max(l[j][i-1],l[j-(1<<(i-1))][i-1]-(d[j]-d[j-(1<<(i-1))]));
		for(int i=1;i<=21;i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				r[j][i]=max(r[j][i-1],r[j+(1<<(i-1))][i-1]-(d[j+(1<<(i-1))-1]-d[j-1]));
		while(q--)
		{
			int b=read(),y=read(),tim=read();
			int Now=Query(y)+1,lft=Now-1,rgt=Now;
			tim-=x[Now]-y;
			while(1)
			{
				if(tim<0)break;
				if(rgt>n)break;
				if(l[lft][0]>b&&r[rgt][0]>b)break;
				for(int i=21;i>=0;i--)
				{
					if(rgt+(1<<i)-1>n)continue;
					if(b>=r[rgt][i]&&tim>=x[rgt+(1<<i)-1]-x[rgt])
					{
					//	cout<<i<<':'<<r[rgt][i]<<' '<<rgt<<' '<<tim<<'\n';
						tim-=x[rgt+(1<<i)]-x[rgt];
						b+=d[(1<<i)+rgt-1]-d[rgt-1];
						rgt+=(1<<i);
					}
				}
				tim-=x[rgt]-x[lft];
				//cout<<lft<<' '<<rgt<<' '<<b<<' '<<tim<<'\n';
				if(rgt>n)break;
				if(tim<0)break;
				if(lft<1)break;
				if(l[lft][0]>b&&r[rgt][0]>b)break;
				for(int i=21;i>=0;i--)
				{
					if(lft<(1<<i))continue;
				//		cout<<i<<':'<<l[lft][i]<<' '<<lft<<' '<<tim<<' '<<b<<'\n';
					if(b>=l[lft][i]&&tim>=x[lft]-x[lft-(1<<i)+1])
					{
						tim-=x[lft]-x[lft-(1<<i)];
						b+=d[lft]-d[lft-(1<<i)];
						lft-=(1<<i);
					}
				}
				if(lft<1)break;
				if(Now==0||Now==n+1)break;
				tim-=x[rgt]-x[lft];
			//	cout<<lft<<' '<<rgt<<' '<<b<<' '<<tim<<'\n';
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
//10:24 我真唐完了，其实1h之前我就想到正解了但我以为它是错的，弘文了
//11:37 通过所有大样例
