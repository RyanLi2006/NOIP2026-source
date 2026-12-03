#include<bits/stdc++.h>
using namespace std;

int iread()
{
	int x=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c))
	{
		x=x*10+(c-'0');
		c=getchar();
	}
	return x;
}
int lread()
{
	long long x=0;
	long long dir=1;
	char c=getchar();
	while(!isdigit(c)&&c!='-') c=getchar();
	if(c=='-')
	{
		dir=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*dir;
}
const int N=500010;
int n,q;
long long a[N];
long long x[N];
long long b[N];
long long y[N];
long long r[N];
int vis[N];
int fnd(long long cur,int l,int r)
{
	if(l>=r)
	{
		if(l<=n&&cur>=x[l]) return l+1;
		return l;
	}
	int mid=(l+r)>>1;
	if(x[mid]>cur) return fnd(cur,l,mid);
	else return fnd(cur,mid+1,r);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		n=iread();
		q=iread();
		for(int i=1;i<=n;i++) a[i]=lread();
		for(int i=1;i<=n;i++)
		{
			x[i]=lread();
		}
		for(int i=1;i<=q;i++)
		{
			b[i]=lread();
			y[i]=lread();
			r[i]=lread();
		}
		memset(vis,0,sizeof(vis));
		long long cur;
		int nxt;
		int dir;
		for(int i=1;i<=q;i++)
		{
			dir=1;
			cur=y[i];
			nxt=fnd(cur,1,n);
			while(r[i])
			{
				if(nxt>n||nxt<1) break;
				
				long long d;
				if(dir) d=x[nxt]-cur;
				else d=cur-x[nxt];
				if(d<=r[i])
				{
					r[i]-=d;
					cur=x[nxt];
					if(b[i]>=a[nxt])
					{
						vis[nxt]=i;
						b[i]+=a[nxt];
					}
					else dir=1-dir;
				}
				else break;
				if(dir) nxt++;
				else nxt--;
				while(vis[nxt]==i)
				{
					if(dir) nxt++;
					else nxt--;
				}
			}
			printf("%d",b[i]);
			if(i<q) printf(" ");
		}
		if(t) printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
/*
0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000
*/
//big#Surprise@26
