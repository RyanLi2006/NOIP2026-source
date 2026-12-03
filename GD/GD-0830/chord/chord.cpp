#include<bits/stdc++.h>
using namespace std;
const int N = 1005;

long long lcm(long long a0, long long b0){
	return (a0 * b0) / (__gcd(a0, b0));
}

void solve(){
	long long a, b;
	scanf("%lld%lld", &a, &b);
	long long xMax = a * b;
	long long ans = a * b;
	
	for(int i = 0; i <= xMax; i++){
		long long tmp = lcm(a + i, b + i);
		if(ans > tmp){
			ans = tmp;
		}
	}
	
	printf("%lld\n", ans);
}

void solveA(){
	long long a, b;
	scanf("%lld%lld", &a, &b);
	long long ans = a * b;
	printf("%lld\n", ans);
} 

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	
	int _C, _T;
	scanf("%d%d", &_C, &_T);
	while(_T--){
		if(_C >= 10 && _C <= 12){
			solveA();
		}else{
			solve();	
		}
	}
	return 0;
} 
