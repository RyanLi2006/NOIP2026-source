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

#define file_name "bird"

const int N = 10;
const ll mod = 1e9 + 7;

ll qpow(ll a, int b){
	ll res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

int n;
ll p;
int a[N];
int b[N];

ll ans;


void Solve(){
	n = read(), p = read();
	
	ans = 1;
	rep(i, 1, n){
		a[i] = read();
		ans = ans * ((a[i] == 0) ? (n + 1) : n) % mod;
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

