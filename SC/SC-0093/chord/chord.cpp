#include <bits/stdc++.h>
#define fastio std::ios::sync_with_stdio(false) , std::cin.tie(0) , std::cout.tie(0);
#define pb push_back
#define fi first
#define se second

using i64 = long long;
using pii = std::pair <int , int>;

using namespace std;

const i64 INF = 0x3f3f3f3f3f3f3f3fll;
int cid , TCNT;

i64 a , b;
i64 ans;

void calc(i64 k){
	i64 val = ((a + k - 1) / k) * k;
	i64 x = val - a;

	ans = min(ans , (a + x) * (b + x) / k);
	return;
}

void solve(){
	cin >> a >> b;
	if(a > b) swap(a , b);

	i64 d = b - a;
	if(d == 0){
		cout << a << '\n';
		return;
	}

	ans = INF;
	for(int i = 1 ; 1ll * i * i <= d ; i++){
		if(d % i != 0) continue;
		calc(i);
		if(d / i != i) calc(d / i);
	}

	cout << ans << '\n';
	return;
}

int main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);

	fastio;

	cin >> cid >> TCNT;
	while(TCNT--) solve();
	return 0;
}
/*
8:42

g++ chord.cpp -o chord -O2 -std=c++14 -static
./chord <chord1.in >test.out
diff -Z chord1.ans test.out
*/