#include<iostream>
#include<map>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,t;
int n,p;
int a[N];
int l[N],r[N],x[N],tot;
map<pair<int,pair<int,int>>,bool> mp;
inline int pow(int a,int b)
{
	int sum=1;
	while(b)
	{
		if(b&1) sum=sum*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return sum;
}
inline int read(){char cc=getchar();int fh=1,z=0;while((cc<'0' || cc>'9') && cc!='-'){cc=getchar();}if(cc=='-'){fh=-1;cc=getchar();}while(cc>='0' && cc<='9'){z=z*10+(cc-'0');cc=getchar();}return z*fh;}
inline void write(int x){if(x<0){putchar('-');x=-x;}if(!x){putchar('0');return ;}int num[20],tot=0;while(x){num[++tot]=x%10;x/=10;}for(int i=tot;i;i--){putchar('0'+num[i]);}}
int b[N];
int ans;
inline void dfs(int d)
{
	if(d==n+1)
	{
		if(mp.find(make_pair(b[1],make_pair(b[2],b[3])))==mp.end())
		{
			mp[make_pair(b[1],make_pair(b[2],b[3]))]=true;
			ans=(ans+pow(p,b[1]+b[2]+b[3]))%mod;
//			cout<<b[1]<<' '<<b[2]<<' '<<b[3]<<"-=-\n";
		}
		return ;
	}
	for(int i=0;i<=tot;i++)
	{
		int c[4];
		for(int j=l[i];j<=r[i];j++)
		{
			c[j]=b[j];
			b[j]=x[i];
		}
		dfs(d+1);
		for(int j=l[i];j<=r[i];j++)
		{
			b[j]=c[j];
		}
	}
}
inline void init()
{
	n=read(),p=read();
	tot=0;
	b[1]=b[2]=b[3]=0;
	for(int i=1;i<=n;i++)
	{
		b[i]=a[i]=read();
	}
	for(int a=1;a<=n;a++)
	{
		for(int b=a;b<=n;b++)
		{
			for(int k=a;k<=b;k++)
			{
				l[++tot]=a;
				r[tot]=b;
				x[tot]=k;
//				cout<<a<<' '<<b<<' '<<k<<"##\n";
			}
		}
	}
	mp.clear();
	ans=0;
	dfs(1);
	write(ans);
	putchar('\n');
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		init();
	}
	
	return 0;
}
