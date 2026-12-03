#include<bits/stdc++.h>
using namespace std;
struct code{
	int a, b;
	void operator()(){
		scanf("%d%d", &a, &b);
		if(a == b){
			printf("%d\n", a); return;
		}
		if(a > b) swap(a, b);
		if(a >= b - a){
			int k = (b - a) - ((b - 1) % (b - a) + 1);
			printf("%lld\n", 1ll * (b + k) * (a + k) / (b - a));
		}else{
			int ta = a, k = sqrt(b - a);
			while(ta <= k && (b - a) % ta) ta++;
			if(!((b - a) % ta)){
				printf("%lld\n", 0ll + ta - a + b); return;
			}
			int tf = (b - a) / ta;
			while((b - a) % tf) tf--;
			printf("%lld\n", 0ll + (b - a) / tf - a + b);
		}
	}
} solve;
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int _; scanf("%*d%d", &_);
	while(_--) solve();
	return 0;
}
