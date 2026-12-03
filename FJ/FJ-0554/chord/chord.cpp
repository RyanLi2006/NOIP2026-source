#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,a,b) for(int i = (a);i <= (b);i++)
#define per(i,a,b) for(int i = (a);i >= (b);i--)

using namespace std;

bool ST63D;

ull gcd(ull a,ull b){
	if(b == 0) return a;
	return gcd(b,a % b);
}

int a,b,n;
ull ans;

inline void check(ull d){
	ull y = (b + d - 1) / d * d;
	ull x = y - b;
	ans = min(ans,(ull)(a + x) / d * (b + x));
}

void solve(){
	cin >> a >> b;
	if(a < b) swap(a,b);
	n = a - b;
	ans = (ull)a / gcd(a,b) * b;
	int sq = sqrt(n);
	rep(i,1,sq){
		if(n % i == 0){
			check(i);
			if(i * i != n) check(n / i);
		}
	}
	cout << ans << '\n';
}

bool ED63D;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--) solve();
//	cerr << "Time:" << (double)clock() / CLOCKS_PER_SEC << "s\n";
//	cerr << "Memory:" << abs(&ST63D - &ED63D) / 1024.0 / 1024.0 << "MB\n";
	return 0;
}

/*

[a+x,b+x]=(a+x)(b+x)/(a+x,b+x)=(a+x)(b+x)/(a-b,b+x)

枚举 (a-b,b+x)，即枚举 a-b 的因数

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


*/

