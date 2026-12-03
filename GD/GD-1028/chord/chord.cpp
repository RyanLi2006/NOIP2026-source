#include <bits/stdc++.h>
using namespace std;
long long a, b, ans, i, t, c, d;

int main (){
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	scanf ("%*lld%lld", &t);
	while (t--){
		scanf ("%lld%lld", &a, &b); 
		if (a < b) swap (a, b);
		if (!(a%b)) ans = a;
		else if (a-b==1) ans = a * b;//|| a-b<(a+b)/2
		else {
			for (i=1; i; i++){
				c = a+i, d = b+i;
				if (c%d == 0) break;
			}
			ans = max (c, d);
		}
		printf ("%lld\n", ans);
	}
	return 0;
}
