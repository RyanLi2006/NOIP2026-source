#include<algorithm>
#include<cstdio>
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
	pc(' ');	return;
}
struct AutoFlusher{
	~AutoFlusher(){
		flush();	return;
	}
}AutoFlush;
const int N=500010;
int n,q;
int a[N];	LL s[N];
LL L[N],R[N];
template<class T>
struct ST{
	int n;	T v[19][N];
	inline void build(T a[],int _n){
		n=_n;
		for(int i=0;i<n;i++)
			v[0][i]=a[i];
		for(int i=1;(1<<i)<=n;i++){
			int pw1=1<<i,pw2=1<<(i-1);
			for(int j=0;j+pw1-1<n;j++)
				v[i][j]=max(v[i-1][j],v[i-1][j+pw2]);
		}
		return;
	}
	inline T ask(int l,int r){
		if(l>r)
			return -1e18;
		int t=31-__builtin_clz(r-l+1);
		return max(v[t][l],v[t][r-(1<<t)+1]);
	}
};
ST<LL> STL,STR;
int x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read();
	for(int T=read();T;T--){
		n=read();
		q=read();
		s[0]=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			s[i]=s[i-1]+a[i];
		}
		L[0]=1e18;
		for(int i=1;i<=n;i++)
			L[i]=a[i]+s[i];
		L[n+1]=0;
		STL.build(L,n+2);
		R[0]=0;
		for(int i=1;i<=n;i++)
			R[i]=a[i]-s[i-1];
		R[n+1]=1e18;
		STR.build(R,n+2);
		for(int i=1;i<=n;i++)
			x[i]=read();
		while(q--){
			LL b=read();
			int y=read();
			LL C=read<LL>();
			int l=upper_bound(x+1,x+n+1,y)-x,r=l-1;
			bool edl=false,edr=false;
			bool f=true;
			while((!edl)||(!edr)){
				// printf("b=%d,f=%d,l=%d,r=%d\n",b,f,l,r);
				if(f){
					int i=upper_bound(x+1,x+n+1,y)-x;
					if(i==n+1)
						break;
					int lj=r+1,rj=n+1;
					while(lj<rj){
						int mj=(lj+rj)>>1;
						if(STR.ask(r+1,mj)>b-s[r]){
							// printf("STR.ask(%d,%d)=%lld,%d-s[%d]=%lld\n",r+1,mj,STR.ask(r+1,mj),b,r,b-s[r]);
							rj=mj;
						}
						else
							lj=mj+1;
					}
					int j=lj;
					// printf("right: i=%d,j=%d\n",i,j);
					if(j==n+1){
						if(C<x[n]-y)
							j=upper_bound(x+1,x+n+1,y+C)-x-1;
						else
							j=n;
						if(j>=r){
							b+=s[j]-s[r];
							r=j;
						}
						break;
					}
					if(C<x[j]-y){
						j=upper_bound(x+1,x+n+1,y+C)-x-1;
						if(j>=r){
							b+=s[j]-s[r];
							r=j;
						}
						break;
					}
					C-=x[j]-y;
					y=x[j];
					// printf("right: %d -> %d\n",i,j-1);
					b+=s[j-1]-s[r];
					edr=(r==j-1);
					r=j-1;
					f=false;
				}
				else{
					int i=lower_bound(x+1,x+n+1,y)-x-1;
					if(i==0)
						break;
					int lj=0,rj=l-1;
					while(lj<rj){
						int mj=(lj+rj+1)>>1;
						if(STL.ask(mj,l-1)>b+s[l-1])
							lj=mj;
						else
							rj=mj-1;
					}
					int j=lj;
					// printf("left: i=%d,j=%d\n",i,j);
					if(j==0){
						if(C<y-x[1])
							j=lower_bound(x+1,x+n+1,y-C)-x;
						else
							j=1;
						if(j<=l){
							b+=s[l-1]-s[j-1];
							l=j;
						}
						break;
					}
					if(C<y-x[j]){
						j=lower_bound(x+1,x+n+1,y-C)-x;
						if(j<=l){
							b+=s[l-1]-s[j-1];
							l=j;
						}
						break;
					}
					C-=y-x[j];
					y=x[j];
					// printf("left: %d -> %d\n",i,j+1);
					b+=s[l-1]-s[j];
					edl=(l==j+1);
					l=j+1;
					f=true;
				}
			}
			// printf("l=%d,r=%d\n",l,r);
			write(b);
		}
		pc('\n');
	}
	return 0;
}