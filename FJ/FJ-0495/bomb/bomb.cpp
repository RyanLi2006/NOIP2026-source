#include<iostream>
#define int long long
using namespace std;
const int N=2e5+5;
int c,t;
int n,q;
int a[N],b[N];
int mx;
inline int read(){char cc=getchar();int fh=1,z=0;while((cc<'0' || cc>'9') && cc!='-'){cc=getchar();}if(cc=='-'){fh=-1;cc=getchar();}while(cc>='0' && cc<='9'){z=z*10+(cc-'0');cc=getchar();}return z*fh;}
inline void write(int x){if(x<0){putchar('-');x=-x;}if(!x){putchar('0');return ;}int num[20],tot=0;while(x){num[++tot]=x%10;x/=10;}for(int i=tot;i;i--){putchar('0'+num[i]);}}
inline void init()
{
	n=read(),q=read();
	mx=0;
	for(int i=1;i<=n;i++)
	{
		a[i]=read(),b[i]=read();
		mx=max(mx,a[i]);
	}
	for(int i=1;i<n;i++)
	{
		int x=read(),y=read();
	}
	while(q--)
	{
		int w=read(),r=read();
		write(mx);
		putchar(' ');
	}
	putchar('\n');
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		init();
	}
	
	return 0;
}
