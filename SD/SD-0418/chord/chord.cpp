#include <bits/stdc++.h>
#define int long long
#define f(i,a,b,c) for(int i=a;i<=b;i+=c)
#define F(i,a,b,c) for(int i=a;i>=b;i-=c)
using namespace std;
const int N=1e5+1;
int cop,T,a,b,c,x;
inline int read(){
	int X=0,F=1;char C=getchar();
	while(C<'0'||C>'9'){if(C=='-') F=-1;C=getchar();}
	while(C>='0'&&C<='9'){X=X*10+C-'0';C=getchar();}
	return X*F;
}
int gcd(int x,int y){
	while(y!=0){
		int r=x%y;
		x=y;y=r;
	}
	return x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cop=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a<b) swap(a,b);
		if(a%b==0){printf("%lld\n",a);continue;}
		c=a/b; x=a-c*b;
		while(c>2&&x%(c-1)!=0){c--;x+=b;}
		if(c>2) x/=c-1;
		if(c==1){
			c=b%x;
			c=(x-c)%x;
			a+=c;b+=c;
			a*=b/gcd(a,b);
		}
		else a+=x;b+=x;
		printf("%lld\n",a);
	}
	return 0;
}//不确定，纯玄学，可能100 
/*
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
