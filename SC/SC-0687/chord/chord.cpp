#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Max_n = 1e5 + 10;
struct S{
	int x, cnt;
};
int c, T;
int a, b, ca, ans;
bool zs(int n){
	bool falg = 0;
	for(int i = 2; i * i <= n; i++){
		if(n % i == 0) falg = 1;
	}
	if(falg) return 0;
	else return 1;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	while(T--){
		scanf("%lld%lld", &a, &b);
		
		if(a < b) swap(a, b);
		ca = abs(a - b);
		if(ca == 1) ans = a * b;
		else if(ca == 0) ans = a;
		else if(a % b == 0) ans = a;
		else if(b >= ca) ans = ((a + ca - 1) / ca) * ((b + ca - 1) /ca) * ca;
		else if(zs(ca)) ans = (a + ca - 1) / ca * ca;
		else{
			for(int i = b; i <= ca; i++){
				if(ca % i == 0){
					ans = i + ca;
					break ;
				} 
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}