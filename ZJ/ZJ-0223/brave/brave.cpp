#include<bits/stdc++.h>
namespace chuazen{
	#define ufor(i,x,y) for(int i=x;i<=y;i++)
	#define dfor(i,x,y) for(int i=x;i>=y;i--)
	#define N 500005
	#define INF 0x3f3f3f3f3f3f3f3f
	#define int long long
	#define getchar() ((p1==p2)&&(p2=(p1=in)+fread(in,1,1<<21,stdin),p1==p2)?EOF:*p1++)
	char *p1,*p2,in[1<<21],out[100];
	inline int read(){
		int x=0,f=1; char c=getchar();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
		while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
		return x*f;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		int tp=0;
		do out[++tp]=x%10+'0', x/=10; while(x);
		while(tp)putchar(out[tp--]);
	}
}
using namespace std;
using namespace chuazen;

int c,T;
int n,q,a[N],x[N];
int b,y,r,L,R,lstR,lstL,flg,aim;

int add[N],A[N];
struct KNITE{
	int b,y,r;
	int id,ans;
}B[N];
inline bool cmp1(KNITE X,KNITE Y){return X.b<Y.b;}
inline bool cmp2(KNITE X,KNITE Y){return X.id<Y.id;}
inline int find(int X){
	int lft=1, rgt=n, mid=(lft+rgt)>>1;
	while(lft<=rgt){
		if(x[mid]>X)rgt=mid-1;
		else lft=mid+1;
		mid=(rgt+lft)>>1;
	}
	return lft-1;
}
inline void pian1(){
	ufor(i,1,n)add[i]=add[i-1]+a[i];
	ufor(i,1,n)A[i]=a[i]-add[i-1]; A[n+1]=INF;
	ufor(i,1,q)B[i].b=read(),B[i].y=read(),B[i].r=read(),B[i].id=i,B[i].ans=0;
	sort(B+1,B+n+1,cmp1);
	R=1,L=0;
	ufor(i,1,q){
		while(B[i].b>=A[R])R++;
		int tmp=x[R]-B[i].y;
		if(B[i].r>=tmp){B[i].ans=B[i].b+add[R-1];}
		else{
			L=find(B[i].y+B[i].r);
			B[i].ans=B[i].b+add[L];
		}
	}
	sort(B+1,B+n+1,cmp2);
	ufor(i,1,n)write(B[i].ans),putchar(' ');
	putchar('\n');
}

inline void brute(){
	while(q--){
		b=read(), y=read(), r=read();
		L=R=0; while(x[R]<y)R++; L=R-1;
		r-=x[R]-y; lstL=lstR=0; flg=1;
		while(r>=0){
			if(flg){
				if(R>n)break;
				if(b>=a[R]){
					b+=a[R],R+=1;
					r-=x[R]-x[R-1];
				}
				else{
					if(L==lstL&&R==lstR)break;
					else lstL=L, lstR=R;
					flg=0;
					r-=x[R]-x[L];
				}
			}
			else{
				if(L<1)break;
				if(b>=a[L]){
					b+=a[L],L-=1;
					r-=x[L+1]-x[L];
				}
				else{		
					if(L==lstL&&R==lstR)break;
					else lstL=L, lstR=R;
					flg=1;
					r-=x[R]-x[L];
				}
			}
		}
		write(b), putchar(' ');
	}
	putchar('\n');
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	c=read(), T=read();
	while(T--){
		n=read(), q=read();
		ufor(i,1,n)a[i]=read();
		ufor(i,1,n)x[i]=read(); x[0]=-INF, x[n+1]=INF;
		if(c>=15&&c<=17)pian1();
		else brute();
		
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}