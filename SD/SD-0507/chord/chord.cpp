#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 10;
int c,T;
int f[N],k;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	int a,b;
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a > b){
			int t = a;
			a = b;
			b = t;
		}
		if(b % a == 0){
			printf("%lld\n",b);
			continue;
		}
		int x = b - a,s = b % x;
		if(s == 0){
			printf("%lld\n",a * b / x);
			continue;
		}
		k = 0;
		for(int i = 1;i <= (int)sqrt(x);i++){
			if(x % i == 0){
				f[++k] = i;
				if(i * i != x) f[++k] = x / i;
			}
		}
		int mi = 1000000000000000000;
		for(int i = 1;i <= k;i++){
			int now = 0;
			if(s % f[i] == 0){
				now = a * b / f[i];
				if(now < mi) mi = now;
				continue;
			}else{
				int ai = a / f[i] * f[i] + s / f[i] * f[i] + f[i],bi = b / f[i] * f[i] + s / f[i] * f[i] + f[i];
				now = ai * bi / f[i];
				if(now < mi) mi = now;
			}
		}
		printf("%lld\n",mi); 
	}
	return 0;
}
