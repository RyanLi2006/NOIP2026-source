#include<cstdio>
typedef long long LL;
const int N=5010;
const LL Mod=1e9+7;
int c,T,n;
LL p;
int a[N];
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9')ch=='-'?f=0:0,ch=getchar();
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return f?x:-x;
}
inline LL pow(LL a,LL k){
	LL res=1;
	while(k)k&1?res=res*a%Mod:0,k>>=1,a=a*a%Mod;
	return res;
}
int main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),p=read();
		for(int i=1;i<=n;++i)
			a[i]=read();
		if(n==1){
			printf("%lld\n",a[1]==1?p:(p+pow(p,a[1]))%Mod);
		}
	}
	return 0;
}
