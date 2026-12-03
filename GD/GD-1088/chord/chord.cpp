#include <bits/stdc++.h>
using namespace std;
#define in(s) freopen(#s ".in","r",stdin)
#define out(s) freopen(#s ".out","w",stdout) 
#define int long long

int C,T;
int a,b;
int c,d;
int ans;

inline int gcd(int x,int y){return y ? gcd(y,x%y) : x;}

inline void mian(){
	scanf("%lld%lld",&a,&b);
	if (a > b)	swap(a,b);
	c = b-a;
	if (!c)	printf("%lld\n",a);
	else{
		ans = LONG_LONG_MAX;
		for(int i=1;i*i<=c;i++){
			if (!(c%i)){
				d = ((a+i-1)/i*i)-a;
//				cout << a+d << ' ' << b+d << '\n';
				ans = min(ans,(a+d)/gcd(a+d,b+d)*(b+d));
				d = ((a+c/i-1)/(c/i)*(c/i))-a;
//				cout << a+d << ' ' << b+d << '\n';
				ans = min(ans,(a+d)/gcd(a+d,b+d)*(b+d));
			}
		}
		printf("%lld\n",ans);
	}
}

signed main(){
	in(chord);
	out(chord);
	scanf("%lld%lld",&C,&T);
	while (T--)	mian();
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

0 4
1 1
1000 1
4 13
999 1000

*/
