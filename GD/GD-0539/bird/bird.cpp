#include<iostream>
#include<cstdio>
#include<map> 
#include<vector>
#include<bitset>
using namespace std;
char *p1,*p2,buf[100000];
#define nc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,100000,stdin),p1==p2)?EOF:*p1++)
int read()
{
	int x=0;
	char ch=nc();
	while(ch>'9'||ch<'0')
	{
		ch=nc();
	}
	while(ch>='0'&&ch<='9')
	{
		x*=10;
		x+=ch-'0';
		ch=nc();
	}
	return x;
}
void write(long long x)
{
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return;
}
constexpr int mod=1e9+7;
int n,p,ans;
map<vector<int>,bool> f;
int ksm(long long a,int b)
{
	long long res=1;
	for(;b;b>>=1,a=(a*a)%mod) if(b&1) res=(res*a)%mod;
	return res;
}
void dfs(vector<int> a)
{
	if(!f.count(a))
	{
		int s=0;
		for(int i=1;i<=n;++i) s=(s+a[i])%mod;
		f[a]=1;
		ans=(ans+ksm(p,s))%mod;
	}
	else return;
	for(int i=1;i<=n;++i)
	{
		for(int l=i;l;--l)
		{
			if(a[l]==i&&l!=i) continue;
			for(int r=n;r>=i;--r)
			{
				if(a[r]==i) continue;
				vector<int> b=a;
				for(int j=l;j<=r;++j)
				{
					b[j]=i;
				}
				dfs(b);
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//freopen 
	int op=read(),T=read();
	while(T--)
	{
		ans=0;
		f.clear();
		n=read(),p=read();
		vector<int> a(n+1,0);
		for(int i=1;i<=n;++i)
		{
			a[i]=read();
		}
		dfs(a);
		write(ans);
		putchar('\n');
	}
	return 0;
}//4分暴力待优化 
