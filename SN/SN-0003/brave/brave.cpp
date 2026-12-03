#include <bits/stdc++.h>
using namespace std;
#define il inline
#define lld int64_t
#define lw lower_bound
#define up upper_bound
namespace DYC{
namespace FastIO{
	const int LEN=1<<20;
	char ibuf[LEN],obuf[LEN],tbuf[20],*p1=ibuf,*p2=ibuf,*p3=obuf;
	il char gc(){return p1==p2&&(p2=(p1=ibuf)+fread(ibuf,1,LEN,stdin),p1==p2)?EOF:*p1++;}
	il void flush(){fwrite(obuf,1,p3-obuf,stdout),p3=obuf;}
	il void pc(char x){p3-obuf==LEN?flush():void(),*p3++=x;}
	il void read(auto &x){
		char ch=gc();bool fl=0;x=0;
		while(ch< '0'||ch> '9')fl=ch=='-',ch=gc();
		while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=gc();
		fl?x=-x:x;
	}
	il void read(auto &x,auto &...y){read(x),read(y...);}
	il void write(lld x){
		short top=0;
		do tbuf[top++]=x%10;while(x/=10);
		while(top)pc(tbuf[--top]|48);
		pc(' ');
	}
}
using namespace FastIO;

const int N=5e5+5,K=31,inf=1e9;

int n,q,X,a[N],x[N],L[N][K],R[N][K],t[K];
lld A,C,b[N];
il void Calc(){
	read(A,X,C);
	int l=up(x+1,x+1+n,X)-x,r=l-1;
	for(int i=0;i<K;i++)t[i]=0;
	for(int o=1;;){
		int k=min((int)__lg(A),K-1);
		if(++t[k]>3)break;
		if(o==1){
			int p=R[r+1][k];
			if(C<x[p]-X){
				p=up(x+1,x+1+n,X+C)-x-1;
				if(p>r)A+=b[p+0]-b[r+0];
				break;
			}
			C-=x[p]-X,X=x[p],A+=b[p-1]-b[r];
			if(A<a[p])r=p-1,o^=1;
			else      r=p-0,A+=a[p];
		}else{
			int p=L[l-1][k];
			if(C<X-x[p]){
				p=lw(x+1,x+1+n,X-C)-x-0;
				if(p<l)A+=b[l-1]-b[p-1];
				break;
			}
			C-=X-x[p],X=x[p],A+=b[l-1]-b[p];
			if(A<a[p])l=p+1,o^=1;
			else      l=p+0,A+=a[p];
		}
		if(l<1||r>n)break;
	}
	write(A);
}
il void Run(){
	read(n,q);
	a[1-1]=0,x[1-1]=-inf;
	a[n+1]=0,x[n+1]= inf;
	for(int i=1;i<=n;i++)read(a[i]);
	for(int i=1;i<=n;i++)read(x[i]);
	for(int i=1;i<=n;i++)b[i]=b[i-1]+a[i];
	for(int j=0;j<K;j++)L[1-1][j]=1-1,R[n+1][j]=n+1;
	for(int i=1;i<=n;i++){
		for(int j=0;j< K;j++)L[i][j]=L[i-1][j];
		int k=__lg(a[i]);
		for(int j=0;j<=k;j++)L[i][j]=i;
	}
	for(int i=n;i>=1;i--){
		for(int j=0;j< K;j++)R[i][j]=R[i+1][j];
		int k=__lg(a[i]);
		for(int j=0;j<=k;j++)R[i][j]=i;
	}
	for(int i=1;i<=q;i++)Calc();
	pc('\n');
}

int c,T;
il void main(){
	freopen("brave.in" ,"r",stdin );
	freopen("brave.out","w",stdout);
	for(read(c,T);T;T--)Run();
}}
int main(){DYC::main(),DYC::flush();}
