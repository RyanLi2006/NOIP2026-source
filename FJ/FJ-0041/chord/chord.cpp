#include<bits/stdc++.h>
constexpr int rSiz=1<<21;
char rBuf[rSiz],*p1=rBuf,*p2=rBuf;
#define gc() (p1==p2&&(p2=(p1=rBuf)+fread(rBuf,1,rSiz,stdin),p1==p2)?EOF:*p1++)
template<class T>void rd(T&x){
	char ch=gc();
	for(;ch<'0'||ch>'9';ch=gc());
	for(x=0;ch>='0'&&ch<='9';ch=gc())
		x=(x<<1)+(x<<3)+(ch^48);
}
int O;
long long gcd(long long x,long long y){return y?gcd(y,x%y):x;}
long long x,y,ans;
long long calc(long long p){
	long long a=(x+p-1)/p*p,b=(y+p-1)/p*p,c=gcd(a,b);
	return a*b/c;
}
void Diving1(){
	rd(x),rd(y);
	if(x>y)std::swap(x,y);
	long long z=y-x;ans=calc(1);
	for(long long i=1;i*i<=z;++i)if(z%i==0){
		ans=std::min(ans,calc(i));
		ans=std::min(ans,calc(z/i));
	}
	printf("%lld\n",ans);
}
#define fio(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
int main(){
	fio("chord");
	int T;rd(O),rd(T);
	for(;T;--T)Diving1();
}
// 8:44 8:51