#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e5+10,maxv=20;
const ll inf=-1e18-1;
int n,q,test;
int a[maxn],X[maxn],lg[maxn],po[maxv];
ll sum[maxn],stal[maxv][maxn],star[maxv][maxn];//l:从左往右 r：从右往左
int read()
{
	int ret=0,w=1;char ch=0;
	while(ch<'0'||ch>'9') {if(ch=='-') w=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') {ret=(ret<<3)+(ret<<1)+(ch^48);ch=getchar();}
	return ret*w;
}
ll lread()
{
	ll ret=0,w=1;char ch=0;
	while(ch<'0'||ch>'9') {if(ch=='-') w=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') {ret=(ret<<3)+(ret<<1)+(ch^48);ch=getchar();}
	return ret*w;
}
ll maxl(int l,int r)
{
	int len=r-l+1;
	return max(stal[lg[len]][l],stal[lg[len]][r-po[lg[len]]+1]);
}
ll maxr(int l,int r)
{
	int len=r-l+1;
	return max(star[lg[len]][l],star[lg[len]][r-po[lg[len]]+1]);
}
void init()
{
	po[0]=1;
	for(int i=1;i<maxv;i++) po[i]=po[i-1]*2;
	for(int i=2;i<maxn;i++) lg[i]=lg[i/2]+1;
}
void input()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) X[i]=read();
}
void pre()
{
	sum[0]=sum[n+1]=0;
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) stal[0][i]=a[i]-sum[i-1];
	for(int i=n;i>=1;i--) star[0][i]=a[i]-(sum[n]-sum[i]);
	for(int i=1;i<=lg[n];i++) for(int j=1;j+po[i]-1<=n;j++)
	{
		stal[i][j]=max(stal[i-1][j],stal[i-1][j+po[i-1]]);
		star[i][j]=max(star[i-1][j],star[i-1][j+po[i-1]]);
	}
//	cout<<"stal="<<star[1][1]<<'\n';
}
void deal()
{
	int Y;
	bool flag=1;//1向右 0向左
	ll r,b;
	while(q--)
	{
		b=lread(),Y=read(),r=lread(),flag=1;
		int pos=lower_bound(X+1,X+n+1,Y)-X;
		if(pos==n+1)
		{
			printf("%lld",b);
			if(q) printf(" ");
			continue;
		}
		else if(X[pos]-Y>r)
		{
			printf("%lld",b);
			if(q) printf(" ");
			continue;
		}
		r-=X[pos]-Y;
		Y=X[pos];
		int L=pos-1,R=pos,pan=0;
	//	cout<<"pos="<<pos<<'\n';
		while(L>=1||R<=n)
		{
		//	if(kill==n) break;
			int Led=L,Red=R;
			if(flag)
			{
				int l=pos,rr=n,mid=0;
//				ll lim=Y+r;
		//		cout<<"r="<<r<<" Y="<<Y<<'\n';
				int lim=upper_bound(X+pos,X+n+1,r+Y)-X;
				while(l<=rr)
				{
			//		cout<<"l="<<l<<" rr="<<rr<<'\n';
					mid=(l+rr)>>1;
					if(maxl(pos,mid)+sum[pos-1]<=b) l=mid+1;
					else rr=mid-1;
				}
				int ret=l;
			//	cout<<"ret="<<ret<<" lim="<<lim<<'\n';
				if(ret<lim)
				{
		//			cout<<"f"<<" ret="<<ret<<" pos="<<pos<<" lim"<<lim<<'\n';
					b+=sum[ret-1]-sum[pos-1];
					r-=X[ret]-X[pos],Y=X[ret];
					flag=0,pos=ret,R=ret;
					if(L==0||Y-X[L]>r) break;
					else
					{
						r-=Y-X[L],pos=L;
						Y=X[L];
					}
				}else
				{
	//				cout<<"kk"<<" ret="<<ret<<" lim="<<lim<<" pos="<<pos<<" Y="<<Y<<" r="<<r<<'\n';
					b+=sum[lim-1]-sum[pos-1];
					break;
				}
			}else
			{
		//		cout<<"R"<<" r="<<r<<" pos="<<pos<<" Y="<<Y<<'\n';
				int l=1,rr=pos,mid=0;
//				ll lim=Y+r;
				while(l<=rr)
				{
					mid=(l+rr)>>1;
					if(Y-X[mid]<r) rr=mid-1;
					else l=mid+1;
				}
				int lim=rr;
				l=1,rr=pos,mid=0;
				while(l<=rr)
				{
		//			cout<<"l="<<l<<" rr="<<rr<<'\n';
					mid=(l+rr)>>1;
		//			cout<<"maxr="<<maxr(mid,pos)<<" sumn="<<sum[n]<<" sumpo="<<sum[pos]<<'\n';
					if(maxr(mid,pos)+sum[n]-sum[pos]<=b) rr=mid-1;
					else l=mid+1;
				}
				int ret=rr;
		//		cout<<"lim="<<lim<<" ret="<<ret<<'\n';
				if(ret>lim)
				{
			//		cout<<"rf"<<" ret="<<ret<<" lim="<<lim<<'\n';
					b+=sum[pos]-sum[ret];
					r-=X[pos]-X[ret],Y=X[ret];
					flag=1,L=ret;
					if(R==n+1||X[R]-Y>r) break;
					else
					{
						r-=X[L]-Y,pos=R;
						Y=X[R];
					}
				}else
				{
					b+=sum[pos]-sum[lim];
					break;
				}
			}
			if(Led==L&&Red==R) pan++;
			else pan=0;
			if(pan>=2) break;
		}
		printf("%lld",b);
		if(q) printf(" ");
	}
}
void huanyuan()
{
	for(int i=1;i<=n;i++) sum[i]=a[i]=X[i]=0;
	for(int i=0;i<=lg[n];i++) for(int j=1;j<=n;j++) stal[i][j]=star[i][j]=-inf;
}
void solve()
{
	input();
	pre();
	deal();
	if(test!=0) printf("\n");
	huanyuan();
}
int main()
{
	memset(stal,-inf,sizeof(stal));
	memset(star,-inf,sizeof(star));
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c;
	c=read(),test=read();
	init();
	while(test--) solve();
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/