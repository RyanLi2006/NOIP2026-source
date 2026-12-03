#include<iostream>
#include<algorithm>
#include<cstring>
#define int long long
using namespace std;

const int N=5e5+5;

int c,T,n,q,tot;
int a[N],x[N],pre[N],nxt[N],s[N];//pre向负方向第一次过不去，nxt向正方向第一次过不去，s攻击力前缀和 

int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
			f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return x*f;
}

void clear()
{
	for(int i=0;i<=n+1;i++)
		a[i]=x[i]=pre[i]=nxt[i]=s[i]=0;
}

void solve()
{
	n=read();
	q=read();
//	if(tot==37)
//		cout<<n<<" "<<q<<endl;
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
//		if(tot==37)
//			cout<<a[i]<<" ";
		s[i]=s[i-1]+a[i];
	}
//	if(tot==37)
//		cout<<endl;
	for(int i=1;i<=n;i++)
	{
		x[i]=read();
//		if(tot==37)
//			cout<<x[i]<<" ";
	}
//	if(tot==37)
//		cout<<endl;
	nxt[n]=n+1;
	for(int i=n-1;i>=1;i--)
	{
		if(a[i]*2>=a[i+1])
			nxt[i]=nxt[i+1];
		else
			nxt[i]=i+1;
	}
	pre[1]=0;
	for(int i=2;i<=n;i++)
	{
		if(a[i]*2>=a[i-1])
			pre[i]=pre[i-1];
		else
			pre[i]=i-1;
	}
	for(int i=1;i<=q;i++)
	{
		int b=read(),y=read(),t=read();
//		if(tot==37)
//			cout<<b<<" "<<y<<" "<<t<<endl;
		if(y>x[n])
		{
			cout<<b;
			if(i!=q)
				cout<<" ";
			continue;
		}
		int r=upper_bound(x+1,x+n+1,y)-x;
		int l=r-1;//l负方向第一个没通过，r正方向第一个没通过，d=1正，d=-1负
		int d=1;
//		cout<<l<<" "<<r<<endl; 
		while(1)
		{ 
			if(!t)
				break;
			if(l==0&&d==-1)
				break;
			if(r==n+1&&d==1)
				break;
			if(a[l]>b&&a[r]>b)
				break;
			if(d==1)
			{
				if(t<x[r]-y)
					break;
				if(a[r]>b)
				{
					if(t<=x[r]-y)
						break;
					t-=x[r]-y;
					y=x[r];
					d=-d;
//					if(i==1)
//						cout<<t<<" "<<y<<" "<<d<<endl;
					continue;
				}
				int u=nxt[r];
				if(u!=n+1&&t>=x[u]-y)
				{
					t-=x[u]-y;
					y=x[u];
					b+=s[u-1]-s[r-1];
					if(t==0&&b>=a[u])
						b+=a[u];
					if(b<a[u])
						d=-d;
					r=u;
				}
				else
				{
					if(u==n+1&&y+t>=x[n])
					{
						b+=s[n]-s[r-1];
						break;
					}
					u=upper_bound(x+1,x+n+1,y+t)-x;
//					cout<<y+t<<endl;
					u--;
					b+=s[u]-s[r-1];
					break;
				}
			}
			else if(d==-1)
			{
				if(t<y-x[l])
					break;
				if(a[l]>b)
				{
					if(t<=y-x[l])
						break;
					t-=y-x[l];
					y=x[l];
					d=-d;
					continue;
				}
				int u=pre[l];
				if(u!=0&&t>=y-x[u])
				{
					t-=y-x[u];
					y=x[u];
					b+=s[l]-s[u];
					if(t==0&&b>=a[u])
						b+=a[u];
					if(b<a[u])
						d=-d;
					l=u;
				}
				else
				{
					if(u==0&&y-t<=x[1])
					{
						b+=s[l];
						break;
					}
					u=lower_bound(x+1,x+n+1,y-t)-x;
					b+=s[l]-s[u-1];
					break; 
				}
			}
		}
//		cout<<l<<" "<<r<<" "<<d<<" "<<t<<" "<<b<<"\n";
		cout<<b;
		if(i!=q)
			cout<<" ";
	}
	cout<<"\n";
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	c=read();
	T=read();
	while(T--)
	{
		tot++;
		solve();
		clear();
	}
	return 0;
}
/*
0 1
6 6
24 13 1 16 21 19
147102066 147102069 147102072 147102075 147102078 147102081
21 147102071 3
21 147102071 4
21 147102071 5
21 147102071 1000000000000000
30 147102065 575840037977780
158716931 147102082 774438572250671



22 38 38 78 124 158716931
*/
/*
0 1
6 1
24 13 1 16 21 19
147102066 147102069 147102072 147102075 147102078 147102081
21 147102071 4

38
*/
