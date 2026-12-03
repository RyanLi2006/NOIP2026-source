#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,x,y) for(int i=x;i>=y;i--)

template<class T>
void read(T &x){
	T f=1;x=0;char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=x*10+c-'0';
	x*=f;
}

const int N=1e5+5;
int c,T;

LL cal(){
	LL a,b;read(a),read(b);
	// printf("work %lld %lld\n",a,b);
	if(a>b) swap(a,b);
	if(a==b) return a;
	LL c=b-a,d=ceil(sqrt(c));
	// printf("c=%lld d=%lld\n",c,d);
	LL lcm=a*b;
	rep(i,1,d){
		if(c%i) continue;
		LL x=(i-a%i)%i;lcm=min(lcm,(a+x)*(b+x)/i);
		x=((c/i)-a%(c/i))%(c/i);lcm=min(lcm,(a+x)*(b+x)/(c/i));
		// printf("i=%d c/i=%lld lcm=%lld\n",i,c/i,lcm);
	}
	return lcm;
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c),read(T);
	rep(_,1,T) printf("%lld\n",cal());
	return 0;
}