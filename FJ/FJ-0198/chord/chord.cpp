#include <bits/stdc++.h>
#define i64 long long 
using namespace std;  
int ID, tim; 
i64 a, b;  
//vector< int > d; 
void wrk(i64 x) {
//	d.clear(); 
	i64 nx = x, minn = x;  
	for(i64 i = 2; i * i <= x; i++) {
		if(x % i == 0) {
//			int cnt = 0; 
//			while(nx % i == 0) nx /= i, cnt++;  
//			d.push_back(i); 
			if(i >= a) minn = min(i, minn);  
//			d.push_back(x / i); 
			if(x / i >= a) minn = min(x / i, minn);  
		} 
	} 
	if(nx > 0 && nx >= a) {minn = min(nx, minn); } 
	printf("%lld\n", minn + x); 
	return; 
//	i64 cur = 1; 
//	for(int i = 0; i < d.size(); i++) {
//		for(int j = 1; j <= d[i].second; j++) {
//			cur *= d[i].first;       
//			if(cur > a) {
//				printf("%lld\n", cur + x); 
//				return; 
//			}
//		}
//	}
} 
i64 gcd(i64 a, i64 b) {
	if(!b) return a; 
	return gcd(b, a % b); 
} 
void Main() {
	scanf("%lld %lld", &a, &b); 
	if(a > b) swap(a, b); 	
	i64 tmp = abs(a - b); 
	if(a == b) {
		printf("%lld\n", a); 
		return; 
	} 
	if(abs(a - b) == 1) {
		printf("%lld\n", a * b); 
		return; 
	} 
	if(gcd(a, b) == a) {
		printf("%lld\n", b); 
		return; 
	} 
	if(tmp < a) {
		//printf("%lld\n", a * b / gcd(a, b)); //	
		i64 rem1 = a % tmp; 
		printf("%lld\n", min((a + tmp - rem1) * (b + tmp - rem1) / gcd(a + tmp - rem1, b + tmp - rem1), a * b / gcd(a, b))); 
		return; 
	}
	wrk(tmp); 

//	i64 rem2 = b % tmp; 

	return; 
}
int main() {
	freopen("chord.in", "r", stdin); 
	freopen("chord.out", "w", stdout); 
	scanf("%d %d", &ID, &tim); 
	while(tim--) Main(); 
	return 0; 
}
