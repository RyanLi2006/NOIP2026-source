#include<bits/stdc++.h>
using namespace std;
#define us unsigned
#define ll long long
#define pb push_back
#define il inline
#define For(i,a,b) for(ll i=(a);i<=(b);++i)
#define Rep(i,a,b) for(ll i=(a);i>=(b);--i)
inline ll read(){
	ll num=0;bool f=1;char c=getchar();
	while(c<'0' || c>'9'){if(c=='-')f=0;c=getchar();}
	while(c>='0' && c<='9')num=num*10+(c^48),c=getchar();
	return f?num:-num;
}
ll _,C,a,b,c;
il ll suan(ll gd){//让gcd(b+x,c)=gd
	ll x=gd*((b+gd-1)/gd)-b;
	return (a+x)*(b+x)/__gcd(a+x,b+x);
}
il void solve(){
	a=read(),b=read();
	if(a<b)swap(a,b);
	c=a-b;
	ll ans=a*b/__gcd(a,b);
	for(ll i=1;i*i<=c;++i){
		if(c%i==0)ans=min(ans,min(suan(i),suan(c/i)));
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read(),_=read();while(_--)solve(); 
	return 0;
}
/*
输入a,b
求lcm(a+x,b+x)的最小值(x为任意自然数)
不妨让a>b 
lcm(a+x,b+x)=(a+x)(b+x)/gcd(a+x,b+x)
gcd(a+x,b+x)=gcd(b+x,a-b)
由于gcd(b+x,a-b)只有sqrt(a-b)种取值
可以枚举这个gcd,求出最小的x,算出答案
时间复杂度O(T*sqrt(a-b)) 
*/ 
