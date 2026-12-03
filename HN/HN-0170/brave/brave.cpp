#include<bits/stdc++.h>
using namespace std;
int a[500010],b[500010];
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if (ch=='-')
		{
			f=-1;
		}
		ch=getchar();
	}
	while (ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	c=read();
	t=read();
	while (t--)
	{
		int n,q;
		memset(a,0,sizeof(a));
		n=read();
		q=read();
		for (int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		a[0]=0x3f3f3f3f;
		a[n+1]=0x3f3f3f3f;
		for (int i=1;i<=n;i++)
		{
			b[i]=read();
		}
		b[0]=-0x3f3f3f3f;
		b[n+1]=0x3f3f3f3f;
		while (q--)
		{
			int z,y,r;
			z=read();
			y=read();
			r=read();
			int f=1;
			int L=1,R=n;
			while (L<R)
			{
				int mid=(L+R)>>1;
				if (b[mid]<y)
				{
					L=mid+1;
				}
				else
				{
					R=mid;
				}
			}
			L--;
			if (b[R]<y)
			{
				cout<<z<<" ";
				break;
			}
			while (r)
			{
				if (a[L]>z&&a[R]>z)
				{
					break;
				}
				if (f==1)
				{
					if (b[R]-y>r)
					{
						break;
					}
					r-=b[R]-y;
					y=b[R];
					if (z>=a[R])
					{
						z+=a[R];
					}
					else
					{
						f=-1;
					}
					R++;
				}
				else
				{
					if (y-b[L]>r)
					{
						break;
					}
					r-=y-b[L];
					y=b[L];
					if (z>=a[L])
					{
						z+=a[L];
					}
					else
					{
						f=1;
					}
					L--;
				}
			}
			cout<<z<<" ";
		}
		cout<<"\n";
	}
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

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
100 2 1
4 5 1000000000000000


0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

oT-To
*/
