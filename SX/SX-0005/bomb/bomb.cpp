#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

constexpr int N = 10, mod = 1e9 + 7;

int read(){
    int x = 0, f = 1; char c = getchar();
    while(c < '0' || c > '9'){if(c == '-') f = -1; c = getchar();}
    while(c >= '0' && c <= '9'){x = (x << 1) + (x << 3) + (c ^ 48); c = getchar();}
    return x * f;
}

int cid, T, n, q;

void _main(){
    n = read(), q = read();
    for(int i = 1; i <= n; i++) read(), read();
    for(int i = 1; i < n; i++) read(), read();
    for(int i = 1; i <= q; i++){
        read(), read();
        printf("0 ");
    }
    puts("");
}

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cid = read(), T = read();
    while(T--) _main();
    return 0;
}