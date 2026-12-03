#include <bits/stdc++.h>
using namespace std;

int c, t;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	for(int i = 1; i <= t; i++){
		long long a, b;
		scanf("%lld%lld", &a, &b);
		if(a > b){
			long long tmp = a;
			a = b;
			b = tmp;
		}
		if(a == b){
			printf("%lld\n", a);
		}else if(a % (b - a) == 0){
			printf("%lld\n", b * (a / (b - a)));
		}else if((b - a) % a == 0){
			printf("%lld\n", b);
		}else if(a < (b - a) && b - a == (b - a) / ((b - a) / a) * ((b - a) / a)){
			long long tmp = (b - a) / ((b - a) / a);
			printf("%lld\n", (b / tmp + 1) * tmp);
		}else{
                        long long tmp = (b / (b - a) + 1) * (b - a);
                        a = (a / (b - a) + 1) * (b - a);
                        b = tmp;
                        printf("%lld\n", b * (a / (b - a)));
                }
	}
	return 0;
}
