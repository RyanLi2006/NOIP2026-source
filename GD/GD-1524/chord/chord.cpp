#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int C, T;
ll a, b;
ll gcd(int x, int y){
	return y ? gcd(y, x % y) : x;
}
int main(){
	srand(time(0));
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	scanf("%d%d"  ,&C ,&T);
	while(T--){
		scanf("%lld%lld" ,&a ,&b);
		ll ans = a * b / gcd(a, b), up = min(ans - a, ans - b);
		if(up > 100000){
			for(int i = 1, tmp;i <= 100000;i++){
				tmp = rand() % up;
				ans = min(ans, (a + tmp) * (b + tmp) / gcd(a + tmp, b + tmp));
			}
		}else{
			for(int i = 1;i <= up;i++)
				ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
		}
		printf("%lld\n" ,ans);
	}
	return 0;
}
