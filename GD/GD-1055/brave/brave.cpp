#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define INF 0x3f3f3f3f3f3f3f3fll
#define pii pair<int,int>
#define uint unsigned long long
#define debug() cout<<"come here\n";
using namespace std;
int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		f=(c=='-'?-1:f);
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*f;
}
void write(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+48);
}
void writech(int x,char ch)
{
	write(x);
	putchar(ch);
}
int a[500005],s[500005],x[500005],mx[500005],st[2][20][500005],lg[500005];
int calc(int l,int r,int op)
{
	return max(st[op][lg[r-l+1]][l],st[op][lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
}
signed main()
{
//	system("fc /w brave10.out brave10.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<=500000;i++)
	{
		lg[i]=lg[i>>1]+1;
	}
	int C=read(),T=read();
	for(int _=1;_<=T;_++)
	{
		int n=read(),q=read(),Q=q;
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			mx[i]=a[i]-s[i-1];
			mx[i]=max(mx[i],mx[i-1]);
			st[0][0][i]=a[i]-s[i-1];
			s[i]=s[i-1]+a[i];
		}
		for(int i=n;i>=1;i--)
		{
			st[1][0][i]=a[i]-(s[n]-s[i]);
		}
		for(int i=1;i<20;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				st[0][i][j]=max(st[0][i-1][j],st[0][i-1][j+(1<<(i-1))]);
				st[1][i][j]=max(st[1][i-1][j],st[1][i-1][j+(1<<(i-1))]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			x[i]=read();
		}
		for(int __=1;__<=q;__++)
		{
			int b=read(),y=read(),t=read();
			if(y>x[n])
			{
				writech(b,' ');
				continue;
			}
//			if(C>=15&&C<=17)
//			{
//				int l=1,r=n,ans=0;
//				while(l<=r)
//				{
//					int mid=l+r>>1;
//					if(mx[mid]<=b&&x[mid]-y<=t)l=mid+1,ans=mid;
//					else r=mid-1;
//				}
//				writech(b+s[ans],' ');
//				continue;
//			}
//			if(n<=2000&&Q<=2000)
//			{
//				int l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1,op=0;
//				while(1)
//				{
//					if(b<a[l]&&b<a[r])break;
//					if(op==0)
//					{
//						while(r<=n&&b>=a[r])
//						{
//							t-=x[r]-y;
//							if(t<0)break;
//							y=x[r];
//							b+=a[r];
//							r++;
//						}
//						if(r>n)break;
//						if(y!=x[r])
//						{
//							t-=x[r]-y;
//							y=x[r];
//						}
//						if(r>n||t<0)break;
//						op^=1;
//					}
//					else
//					{
//						while(l>=1&&b>=a[l])
//						{
//							t-=y-x[l];
//							if(t<0)break;
//							y=x[l];
//							b+=a[l];
//							l--;
//						}
//						if(l<1)break;
//						if(y!=x[l])
//						{
//							t-=y-x[l];
//							y=x[l];
//						}
//						if(l<1||t<0)break;
//						op^=1;
//					}
//				}
//				writech(b,' ');
//				continue;
//			}
			int l=lower_bound(x+1,x+n+1,y)-x,r=l-1,op=0;
			while(1)
			{
//				cout<<"cur"<<l<<' '<<r<<' '<<t<<'\n';
				if(b<a[l-1]&&b<a[r+1])break;
//				cerr<<_<<' '<<__<<' '<<l<<' '<<r<<'\n';
				if(op==0)
				{
					int ql=r+1,qr=n,ret=r;
					while(ql<=qr)
					{
						int mid=ql+qr>>1;
						if(calc(r+1,mid,0)+s[r]<=b&&t>=x[mid]-y)ql=mid+1,ret=mid;
						else qr=mid-1;
					}
					b+=s[ret]-s[r];
					r=ret;
					t-=x[r]-y;
					y=x[r];
					if(r>=n)break;
					t-=x[r+1]-y;
					y=x[r+1];
					if(t<0)break;
					op^=1;
				}
				else
				{
					int ql=1,qr=l-1,ret=l;
					while(ql<=qr)
					{
						int mid=ql+qr>>1;
						if(calc(mid,l-1,1)+s[n]-s[l-1]<=b&&t>=y-x[mid])qr=mid-1,ret=mid;
						else ql=mid+1;
					}
//					cout<<ret<<'\n';
					b+=s[l-1]-s[ret-1];
					l=ret;
					t-=y-x[l];
					y=x[l];
					if(l<=1)break;
					t-=y-x[l-1];
					y=x[l-1];
					if(t<0)break;
					op^=1;
				}
			}
			writech(b,' ');
		}
		puts("");
	}
	return 0;
}

