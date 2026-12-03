#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005,M=20,INF=0x3f3f3f3f3f3f3f3f;
int c,t,n,q,A[N],S[N],X[N],ttt;
int lval[N],rval[N],mylg2[N];
int ST1[M][N],ST2[M][N];
inline int queryl(int x,int y)
{
	int k=mylg2[y-x+1];
	return max(ST1[k][x],ST1[k][y-(1<<k)+1]);
}
inline int queryr(int x,int y)
{
	int k=mylg2[y-x+1];
	return max(ST2[k][x],ST2[k][y-(1<<k)+1]);
}
inline int myfindr(int l,int r,int x)
{
	int ans=n+1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(x<=X[mid])
			ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
inline int myfindl(int l,int r,int x)
{
	int ans=n+1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		//if(ttt==1996)
		//	printf("myfindl %lld %lld %lld\n",l,r,mid);
		if(x>=X[mid])
			ans=mid,l=mid+1;
		else r=mid-1;
	}
	//if(ttt==1996)
	//	printf("myfindl %d\n",ans);
	return ans;
}
inline int myfind1(int l,int r,int x)
{
	int ll=l,rr=r;
	int ans=n+1;
	//x-=S[l-1];
	//if(ttt==26)
	//	printf("find1:%lld\n",S[l-1]);
	while(l<=r)
	{
		int mid=(l+r)>>1;
	//	if(ttt==26)
		//	printf("fin1:%lld %lld %lld %lld\n",l,r,x,queryl(l,mid)+S[l-1]);
		if(x<queryl(ll,mid)+S[ll-1])
			ans=mid,r=mid-1;
		else l=mid+1;
	}
	//printf("%d\n",ans);
	return ans;
}
inline int myfind2(int l,int r,int x)
{
	if(r<l)
		return n+1;
	int ll=l,rr=r;
	int ans=n+1;
	//x-=S[n]-S[r];
	while(l<=r)
	{
		int mid=(l+r)>>1;
		//printf("%d %d %d %d\n",l,r,x,queryr(mid,r)+S[n]-S[r]);
		if(x<queryr(mid,rr)+S[n]-S[rr])
			ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
inline int read()
{
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
		x=(x<<1)+(x<<3)+c-'0',c=getchar();
	return x*f;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//scanf("%lld%lld",&c,&t);
	c=read(),t=read();
	mylg2[1]=0;
	for(int i=2;i<N;i++)
		mylg2[i]=mylg2[i>>1]+1;
	for(ttt=1;ttt<=t;ttt++)
	{
	//	printf("%d\n",ttt);
		//scanf("%lld%lld",&n,&q);
		n=read(),q=read();
		for(int i=1;i<=n;i++)
			//scanf("%lld",&A[i]),
			A[i]=read(),
			S[i]=S[i-1]+A[i];
		for(int i=1;i<=n;i++)
			X[i]=read();
			//scanf("%lld",&X[i]);
//		if(ttt==1996)
//		{
//			printf("%lld %lld\n",n,q);
//			for(int i=1;i<=n;i++)
//				printf("%lld ",A[i]);
//			putchar('\n');
//			for(int i=1;i<=n;i++)
//				printf("%lld ",X[i]);
//			putchar('\n');
//			//return 0;
//		}
		for(int i=1;i<=n;i++)
		{
			int val=A[i]-S[i-1];
			ST1[0][i]=val;
		}
		for(int i=n;i>=1;i--)
		{
			int val=A[i]-(S[n]-S[i]);
			ST2[0][i]=val;
		}
//		if(ttt==1996)
//		{
//			printf("ST1:\n");
//			for(int i=1;i<=n;i++)
//				printf("%d ",ST1[0][i]);
//		}
		//printf("\nST2:\n");
		//for(int i=1;i<=n;i++)
		//	printf("%d ",ST2[0][i]);
		//printf("\n");
		for(int i=1;i<M;i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				ST1[i][j]=max(ST1[i-1][j],ST1[i-1][j+(1<<(i-1))]),
				ST2[i][j]=max(ST2[i-1][j],ST2[i-1][j+(1<<(i-1))]);
		//printf("myfind1 %lld\n",myfind1(3,n,6));
		//printf("myfind2 %lld %lld\n",myfind2(1,3,6),ST2[0][3]+S[n]-S[3+1]);
//		if(ttt==26)
//		{
//			printf("myfind1 %lld %lld %lld\n",myfind1(1,n,13),ST1[0][n],queryl(1,n));
//		}
		while(q--)
		{
			int b,y,r;
			//scanf("%lld%lld%lld",&b,&y,&r);
			b=read(),y=read(),r=read();
		//	if(ttt==1996)
			//	printf("%lld %lld %lld\n",b,y,r);
			if(y>X[n])
			{
				//if(ttt==1996)
				//{
					if(q)
						printf("%lld ",b);
					else printf("%lld",b);
				//}
				
				continue;
			}
			int fd=myfindr(1,n,y),nowl=fd-1,nowr=fd;
			int face=1,is=1;
			while(r>0)
			{
				//if(ttt==1996)
				//	printf("%lld %lld %lld %lld %lld %lld\n",r,nowl,nowr,face,is,b);
				if(face==1)
				{
					int newr=myfind1(nowr,n,b);
					//if(ttt==1996)
					//	printf("newr:%lld\n",newr);
					if(newr==nowr)
					{
						if(!is)
							break;
						r-=X[newr]-y,
						y=X[newr],
						face=-face,is=0;
						if(r<0)
							break;
						//printf("next %d %d %d\n",r,y,b);
						continue;
					}
					is=1;
					if(newr==n+1)
					{
						if(X[n]-y>r)
						{
							int pos=myfindl(max(nowl,is),n,y+r);
							//if(ttt==1996)
							//	printf("%d %d\n",pos,y+r);
							if(pos==n+1)
								break;
							if(pos>=nowr)
								b+=S[pos]-S[nowr-1];
						}else
							b+=S[n]-S[nowr-1];
						break;
					}
					face=-face;
					if(X[newr]-y>r)
					{
						int pos=myfindl(max(nowl,is),n,y+r);
						if(pos==n+1)
							break;
						//if(ttt==1996)
						//	printf("\n%d\n",pos);
						if(pos>=nowr)
							b+=S[min(pos,newr-1)]-S[nowr-1];
						break;
					}
					r-=X[newr]-y;
					y=X[newr],
					b+=S[newr-1]-S[nowr-1],
					nowr=newr;
				}else
				{
					int newl=myfind2(1,nowl,b);
					//if(ttt==89)printf("newl:%d\n",newl);
					if(newl==nowl)
					{
						if(!is)
							break;
						r-=y-X[newl],
						y=X[newl],
						face=-face,is=0;
						if(r<0)
							break;
						continue;
					}
					is=1;
					if(newl==n+1)
					{
						if(y-X[1]>r)
						{
							int pos=myfindr(1,nowr,y-r);
							if(pos<=nowl)
								b+=S[nowl]-S[pos-1];
						}else
							b+=S[nowl];
						break;
					}
					face=-face;
					if(y-X[newl]>r)
					{
						int pos=myfindr(1,nowr,y-r);
						//if(ttt==89)
						//	printf("%d\n",pos);
						if(pos<=nowl)
							b+=S[nowl]-S[max(pos,newl+1)-1];
						break;
					}
					r-=y-X[newl];
					y=X[newl],
					b+=S[nowl]-S[newl],
					nowl=newl;
				}
			}
//			if(ttt==1996)
//			{
				if(q)
					printf("%lld ",b);
				else printf("%lld",b);
//			}
			
		}
//		if(ttt==1996) 
			printf("\n");
	}
	return 0;
}
/*
0 1
6 6
1 2 8 2 1 2
6 4 2 0 2 4
1 3 2

0 1
6 4 
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2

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
4 5 100000000

29 29 32 32 37 37
*/
