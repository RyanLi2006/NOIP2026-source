#include<cstdio>
typedef long long LL;
const int N=1e5+10;
int c,T;
LL a,b,ans;
int vis[N];
int p[N],m;
int stk[N],top;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9')ch=='-'?f=0:0,ch=getchar();
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return f?x:-x;
}
inline LL gcd(LL x,LL y){return y?gcd(y,x%y):x;}
template<typename T>inline T min(T a,T b){return a<b?a:b;}
inline void solve(){
	a=read(),b=read(),a<b?a^=b^=a^=b:0,ans=a*b/gcd(a,b);//printf("%lld %lld\n",a,b);
	for(LL i=1,j,ta,tb;i*i<=a-b;++i)if((a-b)%i==0){//printf("%d\n",i);
		j=(a-b)/i;
		ta=((a/i)+(a%i!=0))*i,tb=((b/i)+(b%i!=0))*i;
//		if(ta-a!=tb-b)puts("!!!!!!!!");
		ans=min(ans,ta*tb/gcd(ta,tb));
		if(j!=i){
			ta=((a/j)+(a%j!=0))*j,tb=((b/j)+(b%j!=0))*j;
//			if(ta-a!=tb-b)puts("!!!!!!!!");
			ans=min(ans,ta*tb/gcd(ta,tb));
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	for(int i=2;i<N;++i){
		if(!vis[i])p[++m]=i;
		for(int j=1;i*p[j]<N&&j<=m;++j){
			vis[i*p[j]]=1;
			if(i%p[j]==0)break;
		}
	}
	c=read(),T=read();
	while(T--)solve();
	return 0;
}
/*
big#Surprise@26

8:54 100 pts
*/
