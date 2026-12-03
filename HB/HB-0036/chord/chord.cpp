#include<bits/stdc++.h>
#define int long long
#define AC_AK flush(),exit(0);
#define dbg(x) out(x),pc(' ')
using namespace std;
namespace Rukia{
	static const int Buf1=1<<24,Buf2=1<<20;
	static char bufr[Buf1],bufw[Buf2],*hand=bufr,*bottom=bufr,*wp=bufw;
	inline char gc(){
		if(hand==bottom){
			bottom=bufr+fread(bufr,1,Buf1,stdin),hand=bufr;
			if(hand==bottom) return EOF;
		}
		return *hand++;
	}
	inline void pc(char c){
		if(wp==bufw+sizeof(bufw)) fwrite(bufw,1,sizeof(bufw),stdout),wp=bufw;
		*wp++=c;
		return;
	}
	inline void flush(){
		fwrite(bufw,1,wp-bufw,stdout),wp=bufw;
		return;
	}
	inline int in(){
		int f=1,k=0;
		char c=gc();
		for(;!isdigit(c);c=gc()) f=(c=='-')?-1:1;
		for(;isdigit(c);c=gc()) k=10*k+c-'0';
		return k*f;
	}
	void out(int x){
		if(x<0) pc('-'),x=-x;
		if(x<10) pc(x+'0');
		else out(x/10),pc(x%10+'0');
		return;
	}
}
using namespace Rukia;
int c,t;
inline void slv(){
	int a=in(),b=in();
	if(a<b) swap(a,b);
	int c=a-b;
	if(c==0){
		out(a),pc('\n');
		return;
	}
	//(a-c+k*x)*(lcm(c,a+x))/c
	//(b+x)*(lcm(c,a+x))/c
	//(b+x)*(a+x)/gcd(a+x,c)
	//dbg(a),dbg(b),dbg(c),pc('\n');
	int ans=a*b/__gcd(a,c);
	for(int i=1;i<=sqrt(c)+1;i++){
		if(c%i) continue;
		int d=a/i*i+((a%i)?i:0);
		int e=d-a+b;
		ans=min(ans,d*e/i);
		int j=c/i;
		d=a/j*j+((a%j)?j:0),e=d-a+b;
		ans=min(ans,d*e/j);
	}
	out(ans),pc('\n');
	return;
}
signed main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	c=in(),t=in();
	while(t--) slv();
	AC_AK
}
