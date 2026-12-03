#include<bits/stdc++.h>
#define int long long
using namespace std;
template<typename T>void qr(T &x)
{
	x=0;int f=1;char c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(; isdigit(c);c=getchar())x=x*10+c-'0';
	x*=f;
}
template<typename T>void qw(T x)
{
	if(x>=10)qw(x/10);
	putchar(x%10+'0');
}
bool st;
const int N=5e5+10;
struct node{int x,y;}a[N];
int n,Q,b[N],s[N],str[N][20],stl[N][20];
bool ed;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int testnum,T;qr(testnum);qr(T);
	int cnt=0;
	while(T--)
	{
		qr(n);qr(Q);
		for(int i=1;i<=n;i++)qr(a[i].y);
		for(int i=1;i<=n;i++)qr(a[i].x),b[i]=a[i].x;
		/*
		printf("%lld %lld\n",n,Q);
		for(int i=1;i<=n;i++)printf("%lld ",a[i].y);puts("");
		for(int i=1;i<=n;i++)printf("%lld ",a[i].x);puts("");
		*/
		b[0]=-(1ll<<60);b[n+1]=1ll<<60;
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i].y;
		for(int i=1;i<=n;i++)str[i][0]=stl[i][0]=a[i].y;
		for(int j=1;j<20;j++)for(int i=1;i+(1<<j)-1<=n;i++)str[i][j]=max(str[i][j-1],str[i+(1<<j-1)][j-1]-s[i+(1<<j-1)-1]+s[i-1]);
//		for(int i=1;i<n;i++)printf("%lld ",str[i][1]);puts("");
		for(int j=1;j<20;j++)for(int i=(1<<j);i<=n;i++)stl[i][j]=max(stl[i][j-1],stl[i-(1<<j-1)][j-1]-s[i]+s[i-(1<<j-1)]);
		while(Q--)
		{
			int x,y,r;qr(x);qr(y);qr(r);
//			printf("%lld %lld %lld\n",x,y,r);
			int id=lower_bound(b+1,b+n+1,y)-b;
			if(id==n+1)
			{
				qw(x);
				putchar(' ');
				continue;
			}
			r-=b[id]-y;
			if(r<0)
			{
				qw(x);
				putchar(' ');
				continue;
			}
			int lnt=id-1,rnt=id;
			bool fx=1,lstpd=0;
			while(r>=0)
			{
				if(fx)
				{
					id=rnt;
					if(id==n+1)break;
					bool pd=0;
					for(int i=20;i>=0;i--)if(id+(1<<i)-1<=n&&b[id+(1<<i)-1]-b[id]<=r)
					{
						if(str[id][i]<=x)
						{
							x+=s[id+(1<<i)-1]-s[id-1];
							r-=b[id+(1<<i)]-b[id];
							id+=(1<<i);
							pd=1;
						}
					}
					if(!pd&&lstpd)break;
					lstpd=!pd;
					if(id==n+1)break;
					fx=!fx;
					rnt=id;
					r-=b[id]-b[lnt];
				}
				else
				{
					id=lnt;
					if(id==0)break;
					bool pd=0;
					for(int i=20;i>=0;i--)if(id-(1<<i)+1>=1&&b[id]-b[id-(1<<i)+1]<=r)
					{
						if(stl[id][i]<=x)
						{
							x+=s[id]-s[id-(1<<i)];
							r-=b[id]-b[id-(1<<i)];
							id-=(1<<i);
							pd=1;
						}
					}
					if(!pd&&lstpd)break;
					lstpd=!pd;
					if(!id)break;
					fx=!fx;
					lnt=id;
					r-=b[rnt]-b[id];
				}
			}
			qw(x);putchar(' ');
		}
		puts("");
//		if(cnt==12)break;cnt++;
	}
	return 0;
}
