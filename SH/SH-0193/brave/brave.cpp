#include <bits/stdc++.h>
using namespace std;
#define ll long long

int c,t;
const int N=5e5+7;
int n,q;
ll a[N],x[N];
bool sur[N];
ll b,y,r,dir=1;

ll read()
{
	char ch=getchar();
	ll res=0,f=1;
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*f;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		n=read(),q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		for(int i=1;i<=n;i++)
		{
			x[i]=read();
		}
		while(q--)
		{
			memset(sur,true,sizeof(sur));
			b=read(),y=read(),r=read();
			dir=1;
			for(int i=1;i<=r;i++)
			{
				y+=dir;
				for(int j=1;j<=n;j++)
				{
					if(y==x[j]&&sur[i])
					{
//						cout<<y<<" "<<a[j]<<" "<<b<<"\n";
						if(b>=a[j])
						{
							b+=a[j];
							sur[j]=false;
						}
						else
						{
							dir=-1; 
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
*/
