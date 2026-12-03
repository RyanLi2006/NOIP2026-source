#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
#define int long long
int n,a[N],q,pre[N],x[N],oq;
vector<int> bk[N],ft[N];
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
bool check(int i,int j)
{
	return a[j]>pre[j-1]-pre[i-1];
}
bool check2(int j,int i)
{
	return a[j]>pre[i]-pre[j];
}
int query_bk(int i,int b)
{
	if(b<a[i]) return i;
	for(int j=bk[i].size()-1;j>=0;j--)
	{
		int x=bk[i][j];
		if(pre[x-1]-pre[i-1]+b<a[x]) return x;
	}
	return n+1;
}
int query_ft(int i,int b)
{
	if(b<a[i]) return i;
	for(int j=ft[i].size()-1;j>=0;j--)
	{
		int x=ft[i][j];
		if(pre[i]-pre[x]+b<a[x]) return x;
	}
	return 0;
}
void write(int x)
{
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}
void solve()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),pre[i]=pre[i-1]+a[i];
	for(int i=n;i>=1;i--)
	{
		for(auto x:bk[i+1]) if(check(i,x)) bk[i].push_back(x);
		if(i<n&&check(i,i+1)) bk[i].push_back(i+1);
	}
	for(int i=1;i<=n;i++)
	{
		for(auto x:ft[i-1]) if(check2(x,i)) ft[i].push_back(x);
		if(i>1&&check2(i-1,i)) ft[i].push_back(i-1);
	}
	for(int i=1;i<=n;i++) x[i]=read();
	x[n+1]=1e18;
	x[0]=-1e18;
	
	oq=q;
	while(q--)
	{
		if(q!=oq-1) putchar(' ');
		
		int b=read(),y=read(),t=read();
		int i=lower_bound(x+1,x+n+1,y)-x;
		if(i>n){printf("%d",b);continue;} 
		
		int las=y,l=i-1,r=i;
		bool f=0;
		int lasb=-1,lasbb=-1;
		while(1)
		{
			if(!f)
			{
				int p=query_bk(r,b);
				if(x[p]-las>=t) 
				{
					int u=upper_bound(x+1,x+n+1,t+las)-x-1;
					u=min(u,p-1);
					if(u>=r) b+=pre[u]-pre[r-1];
					break;
				}
				t-=x[p]-las;
				b+=pre[p-1]-pre[r-1];
				las=x[p]; 
				r=p;
			}
			else
			{
				int p=query_ft(l,b);
				if(las-x[p]>=t)
				{
					int u=lower_bound(x+1,x+n+1,las-t)-x;
					u=max(u,p+1);
					if(u<=l) b+=pre[l]-pre[u-1];
					break;
				}
				t-=las-x[p];
				b+=pre[l]-pre[p];
				las=x[p];
				l=p;
			}
			f^=1;
			if(b==lasbb) break;
			lasbb=lasb;
			lasb=b;
		}
		write(b);
	}
	putchar('\n');
}
void clear()
{
	for(int i=1;i<=n;i++) bk[i].clear(),ft[i].clear();
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int ID=read(),T=read();
	while(T--) solve(),clear();
	return 0;
}
