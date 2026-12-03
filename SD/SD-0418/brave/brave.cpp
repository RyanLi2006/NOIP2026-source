#include <bits/stdc++.h>
#define int long long
#define f(i,a,b,c) for(int i=a;i<=b;i+=c)
#define F(i,a,b,c) for(int i=a;i>=b;i-=c)
using namespace std;
const int N=5e5+5;
int cop,T,n,q,a[N],x[N],qz[N],b,y,r,pw[N];
inline int read(){
	int X=0,F=1;char C=getchar();
	while(C<'0'||C>'9'){if(C=='-') F=-1;C=getchar();}
	while(C>='0'&&C<='9'){X=X*10+C-'0';C=getchar();}
	return X*F;
}
void Bl(){
	while(q--){
		b=read(),y=read(),r=read();
		int sr=upper_bound(x+1,x+n+1,y)-x,sl=sr-1,nw=sr;
		bool f=true;
		while(1){
			if(sr>n&&f) break;
			if(sl<1&&!f) break;
			if(b<a[sl]&&b<a[sr]) break;
			r-=abs(y-x[nw]);
			if(r<0) break;
			y=x[nw];
			if(b<a[nw]){
				f=!f;
				if(!f) nw=sl;
				else nw=sr;
			}
			else{
				b+=a[nw];
				if(nw==0) break;
				if(f) nw++,sr++;
				else nw--,sl--;
			}
		}
		printf("%lld ",b);
	}
	puts("");
}
void C9(){
	while(q--){
		b=read(),y=read(),r=read();
		int t1=upper_bound(pw+1,pw+n+1,b)-pw-1;
		int t2=upper_bound(x+1,x+n+1,r+y)-x-1;
		printf("%lld ",qz[min(t1,t2)]+b);
	}
	puts("");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cop=read(),T=read();
	while(T--){
		n=read(),q=read();
		f(i,1,n,1){a[i]=read();qz[i]=qz[i-1]+a[i];}
		f(i,1,n,1) x[i]=read();
		pw[1]=a[1];
		f(i,2,n,1) pw[i]=max(pw[i-1],a[i]-qz[i-1]);
		if(cop>=15&&cop<=17){C9();continue;}
		Bl();
	}
	return 0;
}//21+12?
//今年是绿紫黑黑吗？ 
//freopen("brave.in","r",stdin);吸引一下 
/*
第一次见到这么大的大样例啊
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
NOIP2026 rp++!!!
*/
