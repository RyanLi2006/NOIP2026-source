#include<bits/stdc++.h>
#define LL long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=6e5+10;
const int inf=1e9+10;

inline LL read()
{
	LL x=0,f=1; char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+c-48;
	return x*f;
}
int n,q;
bool died[N];
int vis[N];
LL pos,val,lst;
bool flag;
int mast;
int nxt[N],pre[N];
LL a[N],b[N];
LL x[N],y[N],r[N];
LL f()
{
	if(flag==0)
	{
		if(mast!=-1) mast=nxt[mast];
		else rep(i,1,n)
		{
			if(pos<x[i]&&!died[i]) 
			{
				mast=i;
				break;
			}
		}
	}
	else
	{
		if(mast!=-1) mast=pre[mast];
		else per(i,n,1)
		{
			if(pos>x[i]&&!died[i]) 
			{
				mast=i;
				break;
			}
		}
	}
	if(mast==-1||lst-abs(x[mast]-pos)<0) return val;
	if(vis[mast]==2) return val;
	vis[mast]++;
//	printf("f(%lld,%lld,%lld,%d)  mast=%d\n",pos,val,lst,flag,mast);
	if(val>=a[mast])
	{
		died[mast]=1;
		nxt[pre[mast]]=nxt[mast],pre[nxt[mast]]=pre[mast];
		val+=a[mast],lst-=abs(x[mast]-pos);
		pos=x[mast];
		return f();
	}
	lst-=abs(x[mast]-pos),flag^=1;
	pos=x[mast];
	return f();
}
void init()
{
	n=read(),q=read();
	rep(i,1,n) a[i]=read();
	rep(i,1,n) x[i]=read();
	rep(i,1,q) b[i]=read(),y[i]=read(),r[i]=read();
}
void solve()
{
	rep(i,1,q)
	{
		rep(i,1,n) died[i]=0,vis[i]=0,nxt[i]=i+1,pre[i]=i-1; 
		pre[1]=-1,nxt[n]=-1;
		pos=y[i],val=b[i],lst=r[i],flag=0,mast=-1; 
		printf("%lld",f());
		if(i!=q) printf(" ");
	}
	printf("\n");
}
LL VAL1[N],VAL2[N],S[N];//VAL1是攻击力阈值 VAL2是时间阈值 
void solveC()
{
	rep(i,1,n)
	{
		S[i]=S[i-1]+a[i];
		VAL1[i]=max(VAL1[i-1],a[i]-S[i-1]),VAL2[i]=x[i]-x[1];	
	}
	rep(i,1,q)
	{
		r[i]-=(x[1]-y[i]);
		int L=1,R=n,mid=0,res=0;
		while(L<=R)
		{
			mid=(L+R)>>1;
			if(b[i]>=VAL1[mid]&&r[i]>=VAL2[mid])
			{
				res=mid;
				L=mid+1;
			}
			else
			{
				R=mid-1;
			}
		}
		printf("%lld ",b[i]+S[res]);
	}
	printf("\n");
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--)
	{
		init();
		if(c>=15&&c<=17) solveC();
		else solve();
	}
	return 0;
}
