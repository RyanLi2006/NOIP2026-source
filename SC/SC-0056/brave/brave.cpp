#include<bits/stdc++.h>
#define int long long
#define vec vector<int>
#define mat vector<mat>
using namespace std;
inline int read()
{
	int t=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') t=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return t*x;
}
const int N=6e5+15,inf=1e16+1;

int x[N],a[N];
int sum[N];
int n,q;

int st[N][21][2],lg[N];

inline void init()
{
	for(int k=0;k<2;k++)
	{
		for(int j=0;j<=18;j++)
		{
			for(int i=1;i<=n;i++)st[i][j][k]=-inf;
		}
	}
	for(int i=1;i<=n;i++)
	{
//		cout<<a[i]-sum[i-1]<<"   ";
		st[i][0][1]=a[i]-sum[i-1];
		st[i][0][0]=a[i]+sum[i];
	}
	for(int k=0;k<2;k++)
	{
		for(int j=1;j<=19;j++)
		{
			for(int i=1;i+(1<<(j-1))<=n;i++)
			{
				st[i][j][k]=max(st[i][j-1][k],st[i+(1<<(j-1))][j-1][k]);
			}
		}
	}
}


inline int chkmax(int l,int r,int f)
{
	int len=r-l+1;
	int k=lg[len];
//	cout<<l<<" "<<r<<" "<<k<<" "<<st[r-(1<<k)+1][k][f]<<"\n\n";
	return max(st[l][k][f],st[r-(1<<k)+1][k][f]);
}

inline int get(int f,int id,int x)
{
	if(f)
	{
		int l=id,r=n+1;
		if(chkmax(id,n,1)<=x)return n+1;
		while(l<r)
		{
			int mid=l+r>>1;
			if(chkmax(id,mid,1)<=x) l=mid+1;
			else r=mid;
//			cout<<l<<" "<<r<<"qq\n";
		}
		return l;
	}
	else
	{
		int l=0,r=id;
//		cout<<id<<" "<<x<<"\n\n";
		if(chkmax(1,id,0)<=x) return 0;
		while(l<r)
		{
			int mid=l+r+1>>1;
			if(chkmax(mid,id,0)<=x) r=mid-1;
			else l=mid;
		}
		return l;
	}
}

inline void solve()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		x[i]=read();
	}
	init();
	x[n+1]=x[n]+1;
	x[0]=-inf;
	while(q--)
	{
//		cout<<
		int b=read(),y=read(),time=read();
		int p[2];
		p[0]=lower_bound(x+1,x+1+n,y)-x-1;
		p[1]=p[0]+1;
		int f=1;
		int tr=0;
//		cout<<p[1]<<"\n\n\n";
//		time-=(x[p[1]]-y);
		while(time>0)
		{
			tr++;
//			cout<<p[f]-1<<" "<<sum[p[f]-1]<<"+++++\n";
			int d=0,pos=0;
			if(f)
			{
//				cout<<"("<<p[f]<<" ";
				pos=get(f,p[f],b-sum[p[f]-1]);
//				cout<<pos<<"------)";
//				int 
				if(time<=x[pos-1]-y)
				{
					int l=p[f]-1,r=pos-1;
					while(l<r)
					{
						int mid=l+r+1>>1;
						if(x[mid]-y<=time)l=mid;
						else r=mid-1;
					}
					time=0;
					pos=l+1;
				}
				
				
				d=sum[pos-1]-sum[p[1]-1];
				b+=d;
				p[1]=pos;
//				cout<<p[1]<<"pos\n";
				time-=(x[pos]-y);
				if(pos==n+1) break;
			}
			else
			{
				pos=get(0,p[f],b+sum[p[f]]);
//			cout<<y<<"-----------\n\n\n";
				if(time<=y-x[pos+1])
				{
					int l=pos+1,r=p[f]+1;
					while(l<r)
					{
						int mid=l+r>>1;
						if(y-x[mid]<=time)r=mid;
						else l=mid+1;
					}
					time=0;
					pos=l-1;
				}
//				cout<<pos<<" ;;;;\n";
				d=sum[p[f]]-sum[pos];
				b+=d;
				p[0]=pos;
				time-=(y-x[pos]);
				if(!pos) break;
			}
			f^=1;
//			cout<<pos<<"\n\n";
			y=x[pos];
			if(!d&&tr!=1)break;
		}
		printf("%lld",b);
		if(q) printf(" ");
	}
	puts("");
	
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=0;(1<<i)<N-10;i++) lg[1<<i]=i;
	for(int i=1;i<N-10;i++)
	{
		lg[i]=max(lg[i],lg[i-1]);
	}
	int c=read(),t=read();
	while(t--)
	{
		solve();
	}
	return 0;
}

/*

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000




这个好像是那道大鱼吃小鱼的结论：勇士遇到的打不过的怪（即转向）最多 lg 次，
因为一旦打败，攻击力至少*2，lg 轮后它可以打败所有怪物。
如何快速模拟勇者一次可达最远位置？ 

好像边界有点多？？？ 

可以……做到吗？ 

啊，怎么还要写 ST 表？？？

不是我 nlog^2 真的能过吗？bushi 

no！！！最慢点 4s，能不能开大点时限啊啊啊啊
啊啊啊啊啊啊啊，
啊啊啊啊啊啊啊，
啊啊啊啊啊啊啊，
啊啊啊啊啊啊诶！ 
fun fact:fc test10 用了 5 min。 

卡不动了呀！燃尽…… 
*/