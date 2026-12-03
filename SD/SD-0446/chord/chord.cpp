#include <bits/stdc++.h>
using namespace std;
//big#Surprise@26
//66ccff
inline void read(){}
template<typename T,typename... R>
inline void read(T& x,R&... oth){
	x=0;T f=1;
	char c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while (c>='0' && c<='9') x=(x<<3)+(x<<1)+(c&15),c=getchar();
	x=x*f;
	read(oth...);
	return;
}
/*
9:04
令b>=a 
不会推，手摸了全部大样例，发现(b/g-a/g)|ans
特例是b-a=1或者a=1或者b=1的时候或者b-a=0 
推出来了,有(a+x)|(b-a)
9:39 passed 
*/
#define int long long
int gcd(int a,int b){return b<=0?a:gcd(b,a%b);}
int T;
int a,b;
int ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(T,T);
	while (T--){
		read(a,b);
		if (a==b){
			printf("%lld\n",a);
			continue;
		}
		if (b<a) swap(a,b);
		int d=b-a;
		ans=LLONG_MAX;
		for (int i=1;i*i<=d;i++){
			if (d%i==0){
				int x=0;
				if (i>=a) x=i-a;
				else if (a%d<i) x=i-a%d;
				else x=(d-a%d)+i;
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			if (d%i==0){
				int x=0;
				if (d/i>=a) x=d/i-a;
				else if (a%d<d/i) x=d/i-a%d;
				else x=(d-a%d)+d/i;
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}
		}
		printf("%lld\n",min(ans,a*b/gcd(a,b)));
	}
	




	return 0;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991

*/
