#include<cstring>
#include<cstdio>
using LL=long long;
template<class T>
inline void chkmin(T &x,T y){
	(x>y)&&(x=y,true);	return;
}
template<class T>
inline void chkmax(T &x,T y){
	(x<y)&&(x=y,true);	return;
}
const int SIZI=(1<<16)-1;
char bufi[SIZI];	char *Si=bufi,*Ti=bufi;
#define load() (Ti=bufi+fread(Si=bufi,1,SIZI,stdin))
#define gc() (((Si==Ti)&&(load(),Si==Ti))?EOF:(*Si++))
template<class T=int>
inline T read(){
	T x=0;	int f=1;	char ch=gc();
	for(;(ch<'0')||(ch>'9');ch=gc())
		(ch=='-')&&(f=-1);
	for(;(ch>='0')&&(ch<='9');ch=gc())
		x=x*10+ch-'0';
	return x*f;
}
const int SIZO=(1<<16)-1;
char bufo[SIZO];	int bufoidx;
#define flush() (fwrite(bufo,1,bufoidx,stdout),bufoidx=0)
#define pc(c) ((bufoidx==SIZO)&&flush(),bufo[bufoidx++]=c)
template<class T>
inline void write(T x){
	(x<0)&&(pc('-'),x=-x);
	static int stk[20];	int top=0;
	do{
		stk[top++]=x%10;	x/=10;
	}
	while(x);
	for(;top;pc('0'+stk[--top]));
	pc(' ');	return;
}
struct AutoFlusher{
	~AutoFlusher(){
		flush();	return;
	}
}AutoFlush;
const int N=200010;
int n,q;	int a[N];
int idx;	int h[N],e[N*2],ne[N*2];
inline void add(int a,int b){
	e[idx]=b;	ne[idx]=h[a];
	h[a]=idx++;	return;
}
int dep[N],fa[N];
inline void dfs_dep(int u,int fa){
	dep[u]=dep[::fa[u]=fa]+1;
	for(int i=h[u],v;~i;i=ne[i]){
		if((v=e[i])==fa)
			continue;
		dfs_dep(v,u);
	}
	return;
}
int w,r;	bool del[N];
int mxd,mnd;
inline bool dfs(int u,int fa,bool up){
	up|=del[u];
	bool dn=del[u];
	for(int i=h[u],v;~i;i=ne[i]){
		if((v=e[i])==fa)
			continue;
		dn|=dfs(v,u,up);
	}
	if(dn&&up){
		del[u]=true;
		chkmax(mxd,dep[u]);
		chkmin(mnd,dep[u]);
	}
	return dn;
}
inline bool check(int x){
	for(int i=1;i<=n;i++)
		del[i]=(a[i]>x);
	mxd=0;	mnd=1e9;
	dfs(1,0,false);
	if(!mxd)
		return true;
	int ans=-mxd;
	for(int i=2;i<=n;i++)
		if(del[i]&&del[fa[i]])
			ans+=2;
	return (ans<=w);
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read();
	for(int _=read();_;_--){
		n=read();	q=read();
		for(int i=1;i<=n;i++){
			read();	a[i]=read();
		}
		idx=0;	memset(h+1,-1,n<<2);
		for(int i=1,a,b;i<n;i++){
			a=read();	b=read();
			add(a,b);	add(b,a);
		}
		dfs_dep(1,0);
		while(q--){
			w=read();	r=read();
			int l=0,r=1e9;
			while(l<r){
				int m=(l+r)>>1;
				if(check(m))
					r=m;
				else
					l=m+1;
			}
			write(r);
		}
		pc('\n');
	}
	return 0;
}