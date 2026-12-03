#include<bits/stdc++.h>
using namespace std;

const int inf=2e9;
const int N=5e5+5;
long long c,t;
long long n,q;
long long a[N];
long long x[N];
long long b;
long long y;
long long r;
struct abc
{
	int to[2];
	long long w[2];
}kkk[N];
int num;
char C;

long long read()
{
	bool f=0;long long ans=0;
	C=getchar();
	while(C!='-'&&(C<'0'||C>'9')) C=getchar();
	if(C=='-') f=1,C=getchar();
	while(C>='0'&&C<='9')
	{
		ans*=10;
		ans+=C-'0';
		C=getchar();
	}
	if(f) return 0-ans;
	else return ans;
}

//void sov(long long b,int xx,long long r,bool front,int turn)
//{
//	if(r<0||turn>=2||xx<=0||xx>n)
//	{
//		printf("%lld ",b);
//		return;
//	}
//	if(b>=a[xx])
//	{
//		if(!B[xx]) sov(b+a[xx],kkk[xx].to[front],r-kkk[xx].w[front],front,0);
//		else sov(b,kkk[xx].to[front],r-kkk[xx].w[front],front,turn);
//		B[xx]=1;
//	}
//	else sov(b,kkk[xx].to[front^1],r-kkk[xx].w[front^1],front^1,turn+1);
//}

void sov(long long b,int xx,long long r,bool front,int turn)
{
	bitset<N>B;
	while(1)
	{
		if(r<0||turn>=2||xx<=0||xx>n)
		{
//			printf("dagoujiao %d %d %d\n",xx,r,turn);
			printf("%lld ",b);
			break;
		}
		if(b>=a[xx])
		{
//			printf("hajimi %d %d %d ",r,xx,kkk[xx].w[front]);
//			if(B[xx]) printf("1\n");
//			else printf("0\n");
			if(!B[xx]) B[xx]=1,b+=a[xx],r-=kkk[xx].w[front],xx=kkk[xx].to[front],turn=0;
			else r-=kkk[xx].w[front],xx=kkk[xx].to[front];
		}
		else r-=kkk[xx].w[front^1],xx=kkk[xx].to[front^1],front^=1,turn+=1;
	}
}

int lowerbound(int k)
{
	int l=1,r=n+1;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(x[mid]<k) l=mid+1;
		else r=mid;
	}
	return l;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--)
	{
		num++;
//		printf("%d   ",num);
		n=read();q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		x[n+1]=inf;
		for(int i=1;i<=n;i++)
		{
			kkk[i].to[0]=i-1;
			kkk[i].to[1]=i+1;
			kkk[i].w[0]=x[i]-x[i-1];
			kkk[i].w[1]=x[i+1]-x[i];
		}
		while(q--)
		{
			b=read();y=read();r=read();
			int xx=lowerbound(y);
//			printf("gugugaga%d %d\n",xx,r-x[xx]+y);
			sov(b,xx,r-x[xx]+y,1,0);
		}
		printf("\n");
	}
	return 0;
}
