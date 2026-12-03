#include<cstdio>
#include<vector>
#include<set>
using namespace std;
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
	pc('\n');	return;
}
struct AutoFlusher{
	~AutoFlusher(){
		flush();	return;
	}
}AutoFlush;
const int P=1e9+7;
inline int qpow(int x,int y){
	int z=1;
	for(;y;x=1ll*x*x%P,y>>=1)
		(y&1)&&(z=1ll*z*x%P);
	return z;
}
const int N=5010;
int n,B;
int a[N];
struct Range{
	int l,r;
}rg[N];
int p[N];
set<vector<int>> s;
inline void insert(){
	/*static int cnt=0;
	if(!((++cnt)&1048575))
		fprintf(stderr,"cnt=%d\n",cnt);*/
	vector<int> v(n+1);
	for(int i=1;i<=n;i++)
		v[i]=a[i];
	for(int i=1;i<=n;i++){
		int u=p[i];
		int l=rg[u].l,r=rg[u].r;
		for(int j=l;j<=r;j++)
			v[j]=u;
	}
	v.erase(v.begin());
	s.insert(v);
	return;
}
inline void dfs_perm(int u){
	if(u==n+1)
		return insert();
	for(int i=1;i<=n;i++)
		if(!p[i]){
			p[i]=u;
			dfs_perm(u+1);
			p[i]=0;
		}
	return;
}
inline void dfs_range(int u){
	if(u==n+1)
		return dfs_perm(1);
	for(int l=1;l<=u;l++)
		for(int r=u;r<=n;r++){
			bool f=true;
			if((l!=u)&&(r!=u))
				for(int i=1;i<u;i++){
					bool f1=(l<=rg[i].r)&&(r>=rg[i].l);
					bool f2=(l<=rg[i].l)&&(r<=rg[i].r);
					if(f1&&(!f2)){
						f=false;
						break;
					}
				}
			if(!f)
				continue;
			rg[u]=(Range){l,r};
			dfs_range(u+1);
		}
	rg[u]=(Range){0,-1};
	dfs_range(u+1);
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read();
	for(int T=read();T;T--){
		n=read();
		B=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		dfs_range(1);
		int ans=0;
		for(vector<int> v:s){
			/*for(int i=0;i<n;i++)
				printf("%d ",v[i]);
			puts("");*/
			int sum=0;
			for(int i=0;i<n;i++)
				sum+=v[i];
			ans=(ans+qpow(B,sum))%P;
		}
		set<vector<int>>().swap(s);
		write(ans);
	}
	return 0;
}