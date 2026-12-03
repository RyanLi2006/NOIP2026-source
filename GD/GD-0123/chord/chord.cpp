#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define per(i, r, l) for(int i = r; i >= l; i--)
ll read(){
	ll res = 0; bool flg = 0; char c = getchar();
	for(; c > '9' || c < '0'; c = getchar()) if(c == '-') flg = !flg;
	for(; c >= '0' && c <= '9'; c = getchar()) res = (res << 3) + (res << 1) + c - '0';
	return flg ? -res : res;
}
void write(ll x, char c = '\n'){
	if(x < 0){ putchar('-'); x = -x; }
	static int stk[35]; int top = 0;
	do{ stk[++top] = x % 10; x /= 10; } while(x);
	per(i, top, 1) putchar(stk[i] + '0');
	putchar(c);
}
#define fpf(...) fprintf(stderr, __VA_ARGS__)
#define prt(...) fprintf(stdout, __VA_ARGS__)
#define deb(x) cerr << #x << " | " << x << '\n'

int Tid, Tnum;

#define file_name "chord"

ll a, b;

void Solve(){
	a = read(), b = read();
	if(a == b){
		write(a);
		return;
	}
	if(a < b) swap(a, b);
	
	ll c = a - b;
	vector<ll> vec;
	for(ll i = 1; i * i <= c; i++){
		if(c % i != 0) continue;
		vec.push_back(i);
		if(i * i != c) vec.push_back(c / i);
	}
	
	ll ans = a * b / __gcd(a, b);
	for(ll d : vec){
		ll x = ((a + d - 1) / d) * d - a;
		ans = min(ans, (a + x) * (b + x) / d);
	}
	write(ans);
}
signed main(){
	freopen(file_name ".in", "r", stdin);
	freopen(file_name ".out", "w", stdout);

	Tid = read(), Tnum = read();
	while(Tnum--) Solve();
	return 0;
}

