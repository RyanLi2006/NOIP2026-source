#include<set>
#include<map>
#include<ctime>
#include<cmath>
#include<queue>
#include<stack>
#include<cstdio>
#include<string>
#include<vector>
#include<bitset>
#include<cstring>
#include<cstdlib>
#include<numeric>
#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=5e5+10;
const int N=5e5;
const int INF=0x3f3f3f3f;
const long long LINF=0x3f3f3f3f3f3f3f3f;
const int IN=4e7;
char in[IN];
char*pc=in;
inline long long read(){
	while(*pc<0x2d)
	{
		pc++;
	}
	long long mul=1;
	if(*pc==0x2d){
		pc++;
		mul=-1;
	}
	long long num=0;
	while(*pc>=0x30)
	{
		num=num*10+((*pc++)^0x30);
	}
	return num*mul;
}
const int OUT=1.2e7;
char out[OUT];
char*wc=out;
#define putchar(ch) *wc++=(ch)
inline void write(long long x){
	if(!x){
		putchar('0');
		return ;
	}
	if(x<0){
		putchar('-');
		x=-x;
	}
	char*st=wc;
	while(x)
	{
		*wc++=(x%10)+'0';
		x/=10;
	}
	reverse(st,wc);
}
int n,m;
long long a[MAXN],b[MAXN],s[MAXN];
namespace zkw{
	int M;
	int tr[MAXN<<2];
	#define ls(x) (x<<1)
	#define rs(x) (x<<1|1)
	inline void bld(){
		M=1<<(__lg(n)+1);
		memset(tr,0,sizeof(int)*(M+M+2));
		for(int i=1;i<=n;i++)
		{
			tr[i+M]=a[i];
		}
		for(int i=M;i;i--)
		{
			tr[i]=max(tr[ls(i)],tr[rs(i)]);
		}
	}
	inline int qryl(int p,long long w){
		for(p+=M+1;p^1;p>>=1)
		{
			if(p&1&&tr[p^1]>w){
				int x=p^1;
				while(x<=M)
				{
					x=tr[rs(x)]>w?rs(x):ls(x);
				}
				return x-M;
			}
		}
		return 0;
	}
	inline int qryr(int p,long long w){
		for(p+=M-1;p^1;p>>=1)
		{
			if(~p&1&&tr[p^1]>w){
				int x=p^1;
				while(x<=M)
				{
					x=tr[ls(x)]>w?ls(x):rs(x);
				}
				return x-M;
			}
		}
		return n+1;
	}
}
inline long long qry(int l,int r,long long p,long long w,long long d,bool dir=true){
	if(a[l]>w&&a[r]>w){
		return w;
	}
	if(dir){
		d-=b[r]-p;
		p=b[r];
		if(d<0){
			return w;
		}
		while(true)
		{
			if(w<a[r]){
				return qry(l,r,p,w,d,!dir);
			}
			int x=zkw::qryr(r,w);
			if(d<b[x]-p){
				x=upper_bound(b+1,b+1+n,p+d)-b-1;
				w+=s[x]-s[r-1];
				return w;
			}
			d-=b[x]-p;
			p=b[x];
			w+=s[x-1]-s[r-1];
			r=x;
		}
	}
	else{
		d-=p-b[l];
		p=b[l];
		if(d<0){
			return w;
		}
		while(true)
		{
			if(w<a[l]){
				return qry(l,r,p,w,d,!dir);
			}
			int x=zkw::qryl(l,w);
			if(d<p-b[x]){
				x=lower_bound(b+1,b+1+n,p-d)-b;
				w+=s[l]-s[x-1];
				return w;
			}
			d-=p-b[x];
			p=b[x];
			w+=s[l]-s[x];
			l=x;
		}
	}
}
inline void solve(){
	n=read();
	m=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
	}
	a[0]=LINF;
	a[n+1]=LINF;
	for(int i=1;i<=n;i++)
	{
		b[i]=read();
	}
	b[0]=-LINF;
	b[n+1]=LINF;
	s[0]=0;
	for(int i=1;i<=n;i++)
	{
		s[i]=s[i-1]+a[i];
	}
	s[n+1]=s[n];
	zkw::bld();
	while(m--)
	{
		int w=read(),p=read();
		long long d=read();
		int q=lower_bound(b+1,b+1+n,p)-b;
		write(qry(q-1,q,p,w,d));
		putchar(' ');
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#ifdef LOCAL
	atexit([](){fprintf(stderr,"%.3lfs\n",(double)clock()/CLOCKS_PER_SEC);});
	#endif
	fread(in,1,IN,stdin);
	read();
	int t=read();
	while(t--)
	{
		solve();
	}
	fwrite(out,1,wc-out,stdout);
	return 0;
}