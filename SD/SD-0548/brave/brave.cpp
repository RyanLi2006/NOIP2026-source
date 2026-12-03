#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e5+9;
struct Node{
	int x,y;
};

int C,T,n,Q;
Node A[N];ll s[N],M[N];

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

3 1
17 12 100 4
*/
/*
0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2


*/

inline ll   read();
inline void write(ll x,bool g);

inline int  upper(ll w);//i ~ i+1
inline int  lower(ll w);

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf ("%d %d",&C,&T);
	
	if (C<=9)
	{
		while (T-->0)
		{
			n=read(),Q=read();
			for (int i=1;i<=n;i++)
				A[i].x=read();
			for (int i=1;i<=n;i++)
				A[i].y=read();
			
			int l,r,g,h,x,y;ll B,t;
			while (Q-->0)
			{
				B=read(),y=read(),t=read();
				
				if (y>A[n].y)
				{
					write(B,Q==0);
					continue;
				}
				
				x=upper(y),g=1,h=0,l=x,r=x+1;
				while (t>=0)
				{
					if (g==1)
					{
						if (r>n)
							break;
						t-=(A[r].y-y),y=A[r].y;
						if (t<0)
							break;
						if (A[r].x<=B)
							g=g,h=0,B+=A[r].x,r++;
						else
							g=-g,h++;
					}
					else
					{
						if (l<1)
							break;
						t-=(y-A[l].y),y=A[l].y;
						if (t<0)
							break;
						if (A[l].x<=B)
							g=g,h=0,B+=A[l].x,l--;
						else
							g=-g,h++;
					}
					if (h>=2)
						break;
				}
				write(B,Q==0);
			}
		}
	}
	else if (C>=10 and C<=12)
	{
		while (T-->0)
		{
			n=read(),Q=read();
			for (int i=1;i<=n;i++)
				A[i].x=read(),s[i]=s[i-1]+A[i].x;
			for (int i=1;i<=n;i++)
				A[i].y=read();
			
			int l,r,g,h,x,y;ll B,t;
			while (Q-->0)
			{
				B=read(),y=read(),t=read();
				
				if (y>A[n].y)
				{
					write(B,Q==0);
					continue;
				}
				
				x=upper(y),g=1,h=0,l=x,r=x+1;
				while (t>=0)
				{
					if (g==1)
					{
						if (r>n)
							break;
						t-=(A[r].y-y),y=A[r].y;
						if (t<0)
							break;
						if (A[r].x<=B)
							g=g,h=0,B+=A[r].x,r++;
						else
							g=-g,h++;
					}
					else
					{
						if (l<1)
							break;
						t-=(y-A[l].y),y=A[l].y;
						if (t<0)
							break;
						if (A[l].x<=B)
							g=g,h=0,B+=A[l].x,l--;
						else
							g=-g,h++;
					}
					if (h>=2)
						break;
					if (B>=30)
					{
						if (g==1)
						{
							x=upper(y+t);
							B+=max(0ll,s[x]-s[r-1]);
						}
						else
						{
							x=upper(y-t-1);
							B+=max(0ll,s[l]-s[x]);
						}
						break;
					}
				}
				write(B,Q==0);
			}
		}
	}
	else if (C>=15 and C<=17)
	{
		while (T-->0)
		{
			n=read(),Q=read();
			for (int i=1;i<=n;i++)
				A[i].x=read(),s[i]=s[i-1]+A[i].x;
			for (int i=1;i<=n;i++)
				A[i].y=read();
			for (int i=1;i<=n;i++)
				M[i]=max(M[i-1],A[i].x-s[i-1]);
			
			while (Q-->0)
			{
				ll B,x,y,t;
				B=read(),y=read(),t=read();
				x=min(lower(B),upper(y+t));
				B+=s[x];
				write(B,Q==0);
			}
		}
	}
	
	return 0;
}

inline ll  read()
{
	ll o=0,c=0,g=0;
	while (c<'0' or c>'9')
		g=(c=='-'),c=getchar();
	while (c>='0' and c<='9')
		o=(o<<1)+(o<<3)+(c^48),c=getchar();
	return (!g)?o:-o;
}

inline void write(ll B,bool g)
{
	if (B<0)
		putchar(' '),B=-B;
	
	char S[100];
	int d=1;
	while (B)
		S[d]=B%10,B/=10,d++;
	while (d-->1)
		putchar(S[d]+'0');
	
	if (g)
		puts("");
	else
		putchar(' ');
}

inline int  upper(ll w)
{
	int l=1,r=n,mid,res=0;
	while (l<=r)
	{
		mid=(l+r)>>1;
		if (A[mid].y<=w)
			res=mid,l=mid+1;
		else
			r=mid-1;
	}
	return res;
}

inline int  lower(ll w)
{
	int l=1,r=n,mid,res=0;
	while (l<=r)
	{
		mid=(l+r)>>1;
		if (M[mid]<=w)
			res=mid,l=mid+1;
		else
			r=mid-1;
	}
	return res;
}

