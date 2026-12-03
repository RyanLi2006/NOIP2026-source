#include <bits/stdc++.h>
using namespace std;

const long long P = 1e9 + 7;

int c, t;

int n, a[5000 + 7];

long long p;

long long pfnc(int x){
	if(x > 1) return (pfnc(x - 1) * p) % P;
	return p;
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%lld", &n, &p);
		for(int i = 1; i <= n; i++){
			scanf("%d", &a[i]);
		}
		if(n == 1){
			printf("%lld\n", (1 - a[1] + p) % P);
		}else if(n == 2){
			printf("%lld\n", (pfnc(2) + pfnc(3) + pfnc(4) + pfnc(2) * (a[1] == 0) + p * (a[2] == 0)) % P);
		}else if(n == 3){
			long long ans = 0;
			if(a[1] == 0 && a[2] == 0){
				ans += pfnc(3);
				ans %= P;
			}
			if(a[1] == 0 && a[3] == 0){
				ans += pfnc(2);
				ans %= P;
			}
			if(a[2] == 0 && a[3] == 0){
				ans += p;
				ans %= P;
			}
			if(a[1] == 0){
				ans += pfnc(4) + pfnc(5) + pfnc(6);
				ans %= P;
			}
			if(a[2] == 0){
				ans += pfnc(4);
				ans %= P;
			}
			if(a[3] == 0){
				ans += pfnc(4) + pfnc(2) + pfnc(3);
				ans %= P;
			}
			ans += pfnc(3) + pfnc(4) * 2 + pfnc(5) * 4 + pfnc(6) * 2 + pfnc(7) * 3 + pfnc(8) * 2 + pfnc(9);
			printf("%lld\n", ans % P);
		}else{
			printf("0\n");
		}
	}
	return 0;
}
