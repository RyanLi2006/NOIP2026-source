#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
#include<algorithm>
#define ll long long
#define _abs(x) ((x)>0?(x):-(x))

//#define flame

#ifndef flame
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
#define pc(x) (p3==obuf+(1<<20)&&(fwrite(obuf,1,p3-obuf,stdout),p3=obuf),*p3++=(x))
#else
#define gc() getchar()
#define pc(x) putchar(x)
#endif
#define read(x)({\
	x=0;\
	bool f=false;\
	char ch=gc();\
	while(!isdigit(ch)) {\
		if(ch=='-') f=true;\
		ch=gc();\
	}\
	while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-48,ch=gc();\
	x=f?-x:x;\
})
using namespace std;
char buf[1<<20],*p1=buf,*p2=buf,obuf[1<<20],*p3=obuf;
struct IO{
	~IO(){fwrite(obuf,1,p3-obuf,stdout);}
}io;
template<typename t>
inline void write(t x){
	if(x<0) pc('-'),x=-x;
	char stk[20];
	int top=0;
	do{stk[top++]=x%10+48;x/=10;}while(x);
	while(top) pc(stk[--top]);
	return ; 
}
constexpr int N=5e5+10;
int c,T;
int n,q,x[N];
ll a[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c);
	read(T);
	while(T--){
		read(n);read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(x[i]);
		while(q--){
			ll b,t;
			int y;
			read(b);read(y);read(t);
			int l=upper_bound(x+1,x+n+1,y)-x-1,r=l+1,fl=true,fail=false;
			while(t>0){
//				printf("A:%lld\n",t);
				if(fl){
					if(_abs(x[r]-y)>t) break;
//				printf("B:%lld\n",t);
					t-=_abs(x[r]-y);
//				printf("C;%lld\n",t);
					y=x[r];
					if(r>n) break;
					if(b>=a[r]) b+=a[r],r++,fail=false;
					else {
						fl=false;
						if(fail) break;
						fail=true;
					}
				}else{
					if(_abs(x[l]-y)>t) break;
					t-=_abs(x[l]-y);
					y=x[l];
					if(l<1) break;
					if(b>=a[l]) b+=a[l],l--,fail=false;
					else {
						fl=true;
						if(fail) break;
						fail=true;
					}
				}
			}
			write(b);
			if(q>=1)pc(' ');
		}
		pc('\n');
	}
	return 0;
}
//拿个45跑路了
//再见了OI
//或许我们还会相遇吧 
