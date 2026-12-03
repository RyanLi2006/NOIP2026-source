#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef unsigned char uc;
char *p1,*p2,buf[1000010],obuf[1000010],*p3=obuf;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin),p1==p2)?EOF:*p1++)
#define pc(x) (p3==obuf+1000000&&fwrite(p3=obuf,1,1000000,stdout),*p3++=x)
int read(){
	int x=0;
	char c=gc();
	bool f=1;
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=gc();
	}
	while(c>47&&c<58){
		x=(x<<3)+(x<<1)+(c&15);
		c=gc(); 
	}
	return f?x:-x;
}
ll lread(){
	ll x=0;
	char c=gc();
	bool f=1;
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=gc();
	}
	while(c>47&&c<58){
		x=(x<<3)+(x<<1)+(c&15);
		c=gc(); 
	}
	return f?x:-x;
}
template<typename Tp>
void write(Tp x){
	if(x<0){
		pc('-');
		x=-x;
	}
	static char stk[40];
	int top=0;
	do{
		stk[++top]=x%10|48;
	}while(x/=10);
	while(top){
		pc(stk[top--]);
	}
}
template<typename Tp,typename Tp2>
void chmin(Tp&x,const Tp2&y){
	if(y<x){
		x=y;
	}
}
template<typename Tp,typename Tp2>
void chmax(Tp&x,const Tp2&y){
	if(x<y){
		x=y;
	}
}
namespace AIMAT{
	ll calc(int a,int b,int d){
		int k=max((a+d-1)/d,(b+d-1)/d-(b-a)/d);
		int x=k*d-a;
		return(a+x)/d*(ll)(b+x); 
	}
	void main(){
		int a=read(),b=read();
		if(a==b){
			write(a);
			pc('\n');
			return;
		}
		if(a>b){
			swap(a,b);
		}
		ll ans=(ll)a*b;
		for(int i=1;i*i<=b-a;++i){
			if((b-a)%i==0){
				chmin(ans,min(calc(a,b,i),calc(a,b,(b-a)/i)));
			}
		}
		write(ans);
		pc('\n');
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();
	int testcase=read();
	while(testcase--){
		AIMAT::main();
	}
	fwrite(obuf,1,p3-obuf,stdout);
	return 0;
}
