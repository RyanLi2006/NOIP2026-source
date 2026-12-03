#include<bits/stdc++.h>
#define fff(i, a, b) for(ll i = a; i <= b; i++)

using namespace std;
typedef long long ll;
ll innum(ll x){
	return '0'<= x && x <='9';
}
ll read(){
	ll c = getchar(), res = 0, f = 1;
	for(; !innum(c); c = getchar())if(c =='-')f = -1;
	for(;  innum(c); c = getchar())res = res * 10 + c -'0';
	return res * f;
}

const ll N = 2000022;
ll c, t, a, b, res;

ll gcd(ll a, ll b){
	return (b? gcd(b, a % b): a);
}

void solve1(){
	res = a * b;
	fff(x, 0, a - b){
		res = min(res, (a + x) * (b + x) / gcd(a + x, b + x));
	}
}

void solve2(){
	res = a * b;
}

void solve3(){
	solve1();
}

void solve4(){
	ll k = (b - 1) / (a - b) + 1;
	ll nb = k * (a - b);
	ll x = nb - b;
	res = (a + x) * (b + x) / gcd(a + x, b + x);
}

void solve(){
	
}

int main(){
	freopen("chord.in" ,"r", stdin);
	freopen("chord.out","w", stdout);
	c = read();
	t = read();
	fff(_, 1, t){
		a = read();
		b = read();
		if(a < b) swap(a, b);
		if(c <= 9){
			solve1();
		} else if(c <= 12){
			solve2();
		} else if(c <= 15){
			solve3();
		} else if(c <= 18){
			solve4();
		} else {
			solve();
		}
		cout << res <<'\n';
	}
	return 0;
}

/*

0 5
5 11
9 9
8 3
3 8
4 13

12 5
1 2
3 4
6 7
999 1000
999999999 1000000000

[13 - 15]
15 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

[16 - 18]
18 4
3 8
8 3
4 11
63 1000000000

someone tell 1412412 there is a problem with my code.

4 5 3 6 2 5 1

*/

