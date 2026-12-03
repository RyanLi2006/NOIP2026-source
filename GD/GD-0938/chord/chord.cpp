#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b, cha, bei, tar;
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a>b) swap(a,b);
		// a <= b 
		cha = b-a;
		if(cha == 0) printf("%lld\n", a);
		else if(cha > a){
			bei = cha/a;
			tar = cha/__gcd(cha,bei);
			printf("%lld\n", (b+tar-a));
		}
		else if(cha == a) printf("%lld\n", b);
		else{
			a = (a-1)/cha+1;
			b = (b-1)/cha+1;
			printf("%lld\n", cha*((a*b)/__gcd(a,b)));
		}
	}
	return 0;
} 
