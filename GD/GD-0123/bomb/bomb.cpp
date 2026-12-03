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

#define file_name "bomb"

void Solve(){

}
signed main(){
	freopen(file_name ".in", "r", stdin);
	freopen(file_name ".out", "w", stdout);

	Tid = 0, Tnum = 1;
	while(Tnum--) Solve();
	return 0;
}

