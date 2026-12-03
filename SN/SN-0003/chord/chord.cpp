#include <bits/stdc++.h>
using namespace std;
#define il inline
#define lld int64_t
namespace DYC{
namespace FastIO{
	const int LEN=1<<20;
	char ibuf[LEN],obuf[LEN],tbuf[20],*p1=ibuf,*p2=ibuf,*p3=obuf;
	il char gc(){return p1==p2&&(p2=(p1=ibuf)+fread(ibuf,1,LEN,stdin),p1==p2)?EOF:*p1++;}
	il void flush(){fwrite(obuf,1,p3-obuf,stdout),p3=obuf;}
	il void pc(char x){p3-obuf==LEN?flush():void(),*p3++=x;}
	il void read(int &x){
		char ch=gc();x=0;
		while(ch< '0'||ch> '9')ch=gc();
		while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=gc();
	}
	il void read(int &x,auto &...y){read(x),read(y...);}
	il void write(lld x){
		short top=0;
		do tbuf[top++]=x%10;while(x/=10);
		while(top)pc(tbuf[--top]|48);
		pc('\n');
	}
}
using namespace FastIO;

const lld INF=1e18;

int a,b,n;
lld ans;
il void Calc(int d){
	lld x=d-(a-1)%d-1,A=a+x,B=b+x;
	ans=min(ans,A/__gcd(A,B)*B);
}
il void Run(){
	read(a,b);
	if(a==b)return write(a);
	n=abs(a-b),ans=INF;
	for(int d1=1,d2;d2=n/d1,d1<=d2;d1++){
		if(d1*d2==n)Calc(d1),Calc(d2);
	}
	write(ans);
}

int c,T;
il void main(){
	freopen("chord.in" ,"r",stdin );
	freopen("chord.out","w",stdout);
	for(read(c,T);T;T--)Run();
}}
int main(){DYC::main(),DYC::flush();}
