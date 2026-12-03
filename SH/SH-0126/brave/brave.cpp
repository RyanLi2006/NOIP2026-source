#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
#define int long long 
const int maxn=5e5+10;
int n,q;
ll b,y;
ll r;
int a[maxn],x[maxn];
int pos;
bool tg=1;//1:-> 0:<- 
int fl,fr;
bool err1,err2;
int solve()
{
	while(r>=0)
	{
		if(err1==1 && err2==1)
			return b;
		if(tg==1)
		{
			for(int i=fr;i<=n;i++)
			{
				r=r-(x[i]-x[pos]);
				if(r<0)
					return b;
				pos=i;
				if(b>=a[i] && i!=n)
					b+=a[i];
				else if(b>=a[i] && i==n)
				{
					b+=a[i];
					return b;
				}
				else
				{
					tg=0;
					if(i==fr)
						err2=1;
					else
						err2=0;
					fr=pos;
					break;
				}
			}
		}
		if(tg==0)
		{
			if(fl<1)
				return b;
			for(int i=fl;i>=1;i--)
			{
				r-=abs(x[i]-x[pos]);
				if(r<0)
					return b;
				pos=i;
				if(b>=a[i] && i!=1)
					b+=a[i];
				else if(b>=a[i] && i==1)
				{
					b+=a[i];
					return b;
				}
				else
				{
					tg=1;
					if(i==fl)
						err1=1;
					else
						err1=0;
					fl=pos;
					break;
				}
			}
		}
	}
	return b;
}
inline int read()
{
	int r=0,w=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-')
		    w=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		r=r*10+(ch-48);
		ch=getchar();
	}
	return r*w;
}
inline ll readll()
{
	ll r=0,w=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-')
		    w=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		r=r*10+(ch-48);
		ch=getchar();
	}
	return r*w;
}
signed main()
{
//	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C=read(),T=read();
	while(T--)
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
			tg=1;
			b=read(),y=read(),r=readll();
			if(y>x[n])
			{
				cout<<b<<" ";
				continue;
			}
			int L=1,R=n,MID;
			while(L<R)
			{
				MID=(L+R)>>1;
				if(x[MID]<y)
				    L=MID+1;
				else
				    R=MID;
			}
			pos=L;
			r-=abs(x[pos]-y);
			if(r<0)
			{
				cout<<b<<" ";
				continue;
			}
				fl=pos-1,fr=pos;
				err1=0,err2=0;
				cout<<solve()<<" ";
		}
		cout<<endl;
	}
	return 0;
}
