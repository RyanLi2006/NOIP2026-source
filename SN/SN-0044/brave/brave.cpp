//SN-0044 何昊雨铮 西安铁一中国际合作学校 
#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
	char cc;
	while(1){cc=getchar();if(cc=='-'||('0'<=cc&&cc<='9'))break;}
	int sum=0,flag=1;
	cc=='-'?flag=-1:sum=(cc^48);
	while(1){cc=getchar();if(cc<'0'||cc>'9')break;sum=(sum<<1)+(sum<<3)+(cc^48);}
	return sum*flag;
}
inline void print(int x)
{
	if(!x)putchar('0');
	if(x<0){x=-x;putchar('-');}
	int cntt=0,numm[25];
	while(x){numm[++cntt]=x%10;x/=10;}
	for(int i=cntt;i>=1;i--)putchar('0'+numm[i]);
	putchar(' ');
	return;
}
const int N=5e5+5;
int a[N],x[N],sum[N],f[20][N],g[20][N],lg[N];
int query1(int l,int r)
{
	int k=lg[r-l+1];
	return max(f[k][l],f[k][r-(1<<k)+1]);
}
int query2(int l,int r)
{
	int k=lg[r-l+1];
	return max(g[k][l],g[k][r-(1<<k)+1]);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=1;i<=500000;i++)
		lg[i]=log2(i);
	int c=read(),t=read();
	while(t--)
	{
		int n=read(),q=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		for(int i=1;i<=n;i++)
			x[i]=read();
		x[n+1]=1e18;
		for(int i=1;i<=n;i++)
		{
			sum[i]=sum[i-1]+a[i];
			f[0][i]=a[i]-sum[i-1];
			g[0][i]=a[i]+sum[i];
		}
		for(int j=1;j<=19;j++)
			for(int i=1;i+(1<<j-1)<=n;i++)
			{
				f[j][i]=max(f[j-1][i],f[j-1][i+(1<<j-1)]);
				g[j][i]=max(g[j-1][i],g[j-1][i+(1<<j-1)]);
			}
		while(q--)
		{
			int b=read(),y=read(),res=read();
			if(y>x[n])
			{
				print(b);
				continue;
			}
			int r=upper_bound(x+1,x+n+1,y)-x;
			int l=r-1,fa=1;
//			cout<<l<<' '<<r<<'\n';
			bool p=0;
			while(1)
			{
				if(fa)
				{
					if(r>n)
						break;
					if(b<a[r])
					{
						if(p)
							break;
						else
						{
							p=1;
							fa=0;
							res-=x[r]-y;
							y=x[r];
							if(res<=0)
								break;
							continue;
						}
					}
					int ret=r-1;
					for(int i=1<<lg[n-r+1];i;i>>=1)
						if(ret+i<=n&&b-sum[r-1]>=query1(r,ret+i))
							ret+=i;
//					cout<<1<<' '<<ret<<'\n';
					if(y+res>x[ret])
						res-=x[ret]-y;
					else
					{
						int pos=upper_bound(x+1,x+n+2,y+res)-x-1;
						if(pos>=r)
							b+=sum[pos]-sum[r-1];
						break;
					}
					b+=sum[ret]-sum[r-1];
					if(ret==n)
						break;
					r=ret+1;
					y=x[ret+1];
					res-=y-x[ret];
					if(res<=0)
						break;
				}
				else
				{
					if(l<1||b<a[l])
						break;
					int ret=l+1;
					for(int i=1<<lg[l];i;i>>=1)
						if(ret-i>=1&&b+sum[l]>=query2(ret-i,l))
							ret-=i;
//					cout<<'2'<<' '<<ret<<'\n';
					if(y-res<x[ret])
						res-=y-x[ret];
					else
					{
						int pos=lower_bound(x+1,x+n+1,y-res)-x;
						if(pos<=l)
							b+=sum[l]-sum[pos-1];
						break;
					}
					b+=sum[l]-sum[ret-1];
					if(ret==1)
						break;
					l=ret-1;
					y=x[ret-1];
					res-=x[ret]-y;
//					cout<<2<<' '<<b<<' '<<r
					if(res<=0)
						break;
				}
				fa^=1;
			}
			print(b);
		}
		putchar('\n');
	}
	return 0;
}
//0 1
//6 6
//30 2 1 2 1 1
//-6 -4 -2 0 2 4
//1 -1 14
//1 -1 15
//1 -1 16
//1 -1 1000
//1 -1 1000
//2 -1 1000

