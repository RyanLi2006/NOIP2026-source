#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1; signed c = getchar();
	for(; !isdigit(c); c = getchar()) if(c == '-') f = -f;
	for(; isdigit(c); c = getchar()) s = (s* 10) + (c ^ 48);
	return s * f;
}
void write(int x){
	if(x < 0) x = -x, putchar('-');
	if(x > 9) write(x / 10);
	putchar('0' + x % 10);
}
const int N = 5e3 + 10, mod = 1e9 + 7;
int n, p, a[N], b[N], len, tot, idx[N], id[N];
struct node{
    int l, r, x;
}opt[N];
set<int> st;
int qpow(int a, int b, int c){
    int res = 1;
    for(; b; b >>= 1, a = a * a % c)
        (b & 1) && (res = res * a % c);
    return res;
}
int Hash(int *b){
    int res = 0;
    for(int i = 1; i <= n; ++ i) res = (res * 19 + b[i]) % mod;
    return res;
}
void solve(){
    n = read(), p = read();
    for(int i = 1; i <= n; ++ i) a[i] = read();
    int ans = 0;
    st.clear();
    len = 0;
    for(int x = 1; x <= n; ++ x)
        for(int l = 1; l <= x; ++ l)
            for(int r = x; r <= n; ++ r){
                ++ len;
                opt[len].l = l, opt[len].r = r, opt[len].x = x;
            }
    for(int S = 0; S < (1 << len); ++ S){
        tot = 0;
        for(int i = 0; i < len; ++ i){
            if(S >> i & 1)
                idx[++ tot] = i + 1;
        }
        iota(id + 1, id + tot + 1, 1);
        do{
            for(int i = 1; i <= n; ++ i) b[i] = a[i];
            for(int i = 1; i <= tot; ++ i){
                for(int j = opt[idx[id[i]]].l; j <= opt[idx[id[i]]].r; ++ j)
                    b[j] = opt[idx[id[i]]].x;
            }
            if(!st.count(Hash(b))){
                int sum = 0;
                for(int i = 1; i <= n; ++ i) sum += b[i];
                ans = (ans + qpow(p, sum, mod)) % mod;
                st.insert(Hash(b));
            }
        }while(next_permutation(id + 1, id + tot + 1));
    }
    write(ans), puts("");
}
signed main(){
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
    int c = read();
    for(int T = read(); T --;)
        solve();
	return 0;
}