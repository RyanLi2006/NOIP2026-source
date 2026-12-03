#include<cstdio>
#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
template<typename T>inline void read(T &x){
	bool f=0;x=0;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	x=(f?-x:x);return;
}
template<typename T>inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');return;
}
inline long long gcd(long long a,long long b){
	return b==0?a:gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	register int C,T;
	register long long a,b,c,x,i,ans=1e18;
	read(C);read(T);
	while(T--){
		read(a);read(b);
		if(a>b) swap(a,b);
		if(b==a){write(a),putchar('\n');continue;}
		ans=(a*b)/gcd(a,b);
		for(i=1;i*i<=b-a;i=-~i){
		//	printf("%lld %lld\n",i,b-a);
			if((b-a)%i==0){
				x=i-a;
				if(x>=0)ans=min(ans,(a+x)*(b+x)/i);
				x=(b-a)/i-a;
				if(x>=0)ans=min(ans,(a+x)*(b+x)/((b-a)/i));
		//		printf("%lld\n",(a+x)*(b+x)/i);
			}
		}
		write(ans),putchar('\n');
	}
	return 0;
}
