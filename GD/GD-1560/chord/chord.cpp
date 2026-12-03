#include<bits/stdc++.h>
using namespace std;
#define int __int128
template<typename T>void qr(T &x)
{
	x=0;
	int f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar())
	{
		if(c=='-')
		{
			f=-1;
		}
	}
	for(;isdigit(c);c=getchar())
	{
		x=x*10+c-'0';
	}
	x=x*f;
}
template<typename T>void qw(T x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>=10)
	{
		qw(x/10);
	}
	putchar(x%10+'0');
}
const int N=1e5+10,inf=1e20;
int x,y;
int pr,p[N],n,a[N],b[N],ans;
bool v[N];
void init()
{
	pr=0;
	memset(v,0,sizeof(v));
	for(int i=2;i<=N-10;i++)
	{
		if(!v[i])
		{
			p[++pr]=i;
		}
		for(int j=1;j<=pr&&i*p[j]<=N-10;j++)
		{
			v[i*p[j]]=1;
			if(i%p[j]==0)
			{
				break;
			}
		}
	}
}
void dfs(int k,int sum)
{
	if(k==n+1)
	{
		int xx=((x-1)/sum+1)*sum,yy=y+(xx-x);
		ans=min(ans,xx*yy/sum);
		return ;
	}
	int res=1;
	for(int i=0;i<=b[k];i++)
	{
		dfs(k+1,sum*res);
		res*=a[k];
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init();
	int c,T;
	qr(c);
	qr(T);
	while(T--)
	{
		qr(x);
		qr(y);
		if(x==y)
		{
			qw(x);
			puts("");
			continue;
		}
		if(x>y)
		{
			swap(x,y);
		}
		int k=y-x;
		n=0;
		for(int i=1;i<=pr;i++)
		{
			if(k==0)
			{
				break;
			}
			if(k%p[i]==0)
			{
				n++;
				a[n]=p[i];
				b[n]=0;
				while(k%p[i]==0)
				{
					k/=p[i];
					b[n]++;
				}
			}
		}
		if(k!=1)
		{
			n++;
			a[n]=k;
			b[n]=1;
		}
		ans=inf;
		dfs(1,1);
		qw(ans);
		puts("");
	}
	return 0;	
}
