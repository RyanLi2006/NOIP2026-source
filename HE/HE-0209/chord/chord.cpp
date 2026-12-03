#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string.h>
#define Tp typename
#define int long long
#define N 100000003
using namespace std;
inline void rd(){}
template<Tp T,Tp ...Arg>
void rd(T &x,Arg&... arg){
	x=0;bool f=true;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-')f=false;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+(c^'0');c=getchar();}
	x=f?x:-x;
	rd(arg...);
}
int c,t;
int a,b;
int gcd,mn;
int inf=1e9;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	rd(c,t);
	while(t--){
		rd(a,b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		gcd=__gcd(a,b);
		mn=a*b/gcd;
		bool fl=true;
		int moda,modb,k;
		for(k=10;k<=1e9;k*=10){
			moda=a%k,modb=b%k;
			if(moda==modb){
				fl=false;
				break;
			}
		}
		if(b-a!=1&&b-a>=a&&fl){
			int x=b-a,y=b+b-a-a;
			int th=__gcd(x,y);
			printf("%lld\n",x*y/th);
		}else{
			for(int i=0,p,q;(a+i)<=b;i+=gcd){
				p=a+i,q=b+i;
				gcd=__gcd(p,q);
				mn=mn>p*q/gcd?p*q/gcd:mn;
				//if(mn!=p*q/gcd)break;
			}
			printf("%lld\n",mn);
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
save on 9£º35 
*/
