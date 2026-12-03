#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int re=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0')
	{
		re=(re<<3)+(re<<1)+c-'0';
		c=getchar();
	}
	return re*f;
}
inline void write(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int n,q;
const int maxn=6e5+5;
int x[maxn];
int a[maxn];
bool h[maxn];
int findnxt(int now,int fang)
{
	if(now>=a[n]&&fang==1)return -1;
	if(now<=a[1]&&fang==-1)return -1;
	int wznxt;
	if(fang==1)
	{
		int l=1,r=n;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(a[mid]>now)r=mid-1,wznxt=mid;
			else l=mid+1;
			//cout<<"test:"<<l<<' '<<r<<' '<<mid<<'\n';
		}
	}
	else
	{
		int l=1,r=n;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(a[mid]<now)l=mid+1,wznxt=mid;
			else r=mid-1;
		}
	}
	//puts("fdsfds");
	//cout<<"now:"<<now<<' '<<fang<<' '<<wznxt<<'\n';
	for(int i=wznxt;i<=n&&i>=1;i+=fang)
	if(h[i])return i;
	return -1;
}
void sol1()
{
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=1;i<=n;i++)a[i]=read();
	while(q--)
	{
		//cout<<"\n\n"<<q<<'\n';
		//for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<'\n';
		//cout<<findnxt(1,-1);
		for(int i=1;i<=n;i++)h[i]=1;
		int atk=read();
		int wz=read();
		int tim=read();
		int nxt=findnxt(wz,1);
		int fang=1;
		while(tim>0)
		{
			
			if(nxt==-1)break;
			tim-=abs(wz-a[nxt]);
			if(tim<0)break;
			if(x[nxt]<=atk)
			{
				atk+=x[nxt],h[nxt]=0;
			}
			else
			{
				fang*=-1;
			}
			if(tim>1000000)break;
			wz=a[nxt];//cout<<"step:"<<wz<<' '<<fang<<' '<<nxt<<' '<<tim<<' '<<atk<<x[nxt]<<'\n';
			nxt=findnxt(wz,fang);
		}
		write(atk);putchar(' ');
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	
	//freopen("brave4.in","r",stdin);
	//freopen("tst.txt","w",stdout);
	
	int taskid=read();
	int _=read();
	while(_--)
	{
		
		n=read();q=read();
		//if(taskid==1||taskid==2||taskid==4||taskid==5||taskid==6)
		sol1();
		putchar('\n');
		//cout<<"fds";
	}
	return 0;
}
/*
999999999000000000
9223372036854775807

longlong?  T clear?
need modify!!!

1000000000
1999999874


*/
