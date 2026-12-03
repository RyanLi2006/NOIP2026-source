#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,LOG=21,inf=1e18; 
int st1[N][LOG],s[N],st2[N][LOG];
int a[N],x[N];	
int n,q;
void init_st1()
{
	for(int i=n;i>=1;i--)
	{
		st1[i][0]=a[i]-s[i-1];
		for(int j=1;j<LOG;j++)
		{
			st1[i][j]=max(st1[i][j-1],st1[min(n,i+(1<<(j-1)))][j-1]);
		}
	}
}
void init_st2()
{
	for(int i=n;i>=1;i--)
	{
		st2[i][0]=a[i]+s[i];
		for(int j=1;j<LOG;j++)
		{
			st2[i][j]=max(st2[i][j-1],st2[min(n,i+(1<<(j-1)))][j-1]);
		}
	}
}
int get(int l,int r)
{
	return s[r]-s[l-1];
}
int get_maxn1(int l,int r)
{
	int k=__lg(r-l+1);
	return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
int get_maxn2(int l,int r)
{
	int k=__lg(r-l+1);
	return max(st2[l][k],st2[r-(1<<k)+1][k]);
}	
int c,T;	
int cid=0;
void solve()
{
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&x[i]);
	}
	init_st1();
	init_st2();
	x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=q;i++)
	{
		int b,now,tim;
		scanf("%lld%lld%lld",&b,&now,&tim);
		int L,R,op=1,failed=0;
		if(now>x[n])
		{
			printf("%lld",b);
			if(i!=q)
			{
				printf(" ");
			}
			continue;
		}
		if(now<x[1])
		{
			R=0,L=1;
		}
		else
		{
			L=lower_bound(x+1,x+1+n,now)-x;
			R=L-1;
		}
		while(1)
		{			
			if(op==1)
			{
				if(R==n||abs(x[R+1]-now)>tim)
				{
					break;
				}
				if(a[R+1]>b)
				{
					tim-=abs(x[R+1]-now);
					now=x[R+1];
					failed++;
				}
				else
				{
					int l=R+1,r=n,res=0;
					while(l<=r)
					{
						int mid=(l+r)>>1;
						if(b-s[R]>=get_maxn1(l,mid))
						{
							res=mid;
							l=mid+1;
						}
						else
						{
							r=mid-1;
						}
					}
					if(abs(x[res+1]-now)<=tim)
					{
						tim-=abs(x[res+1]-now);
						now=x[res+1];
						b+=s[res]-s[R];
						R=res;
					}
					else
					{
						res=upper_bound(x+1,x+1+n,now+tim)-x-1;
						tim-=abs(x[res+1]-now);
						b+=s[res]-s[R];
						R=res;
						break;
					}
					failed=0;
					if(R==n)
					{
						break;
					}
				}
			}
			else
			{
				if(L==1||abs(now-x[L-1])>tim)
				{
					break;
				}
				if(a[L-1]>b)
				{
					tim-=abs(x[L-1]-now);
					now=x[L-1];
					failed++;
				}
				else
				{
					int l=1,r=L-1,res=0;
					while(l<=r)
					{
						int mid=(l+r)>>1;
						if(b+s[L-1]>=get_maxn2(mid,r))
						{
							res=mid;
							r=mid-1;
						}
						else
						{
							l=mid+1;
						}
					}
					if(abs(x[res-1]-now)<=tim)
					{
						tim-=abs(x[res-1]-now);
						now=x[res-1];
						b+=s[L-1]-s[res-1];
						L=res;
					}
					else
					{
						res=lower_bound(x+1,x+1+n,now-tim)-x;
						tim-=abs(x[res-1]-now);
						b+=s[L-1]-s[res-1];
						L=res;
						break;
					}
					failed=0;
					if(L==1)
					{
						break;
					}
				}
			}
			op^=1;
			if(tim==0||failed==2)
			{
				break;;
			}
		}
		printf("%lld",b);
		if(i!=q)
		{
			printf(" ");
		}
	}
	if(T!=0)
	{
		printf("\n");
	}
	//cerr<<T<<"\n";;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		cid++;
		solve();
	}
//	cerr<<1.0*clock()/CLOCKS_PER_SEC<<"\n";
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

*/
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
*/ 
/*
O(nq) 是简单的
考虑怎么去优化
考虑最坏的构造
就是让你反复横跳，每一次都恰好打败一个
但是真的能到这个时间复杂度吗
到不了吧，每一次归来的时候打败怪物的话，那么相比于上一次来的话，我至少乘了2
所以就是 O(log V) 的？
那么问题就在于找到边界
先试用一下前缀和，是不是理论上就做完了？
不太对，这种东西没有单调性
不对，前缀最大值有。
那么也就是说，这一个不是困难的？？？？？？？？？？
3e8？能过吗？ 
*/