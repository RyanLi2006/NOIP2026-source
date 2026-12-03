// I am too vegetable.
#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/hash_policy.hpp>

using namespace std;

using LL = long long;
using i128 = __int128;

inline int read(){
    int x = 0; bool f = 1; char ch = getchar();
    while(ch < '0' || ch > '9') { if(ch == '-') f = 0; ch = getchar(); }
    while(ch >= '0' && ch <= '9') x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
    return (f ? x : -x);
}

void _main();

int main(){
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
    int c = read(), t = read();
    while(t --) _main();
    return 0;
}

void _main(){
    int a = read(), b = read();
    if(a == b) return printf("%d\n", a), void();
    if(a > b) swap(a, b);
    int c = b - a; 
    LL ans = 1ll * a / __gcd(a, b) * b;
    for(int d = 1; 1ll * d * d <= c; d ++) if(c % d == 0){
        int x = a % d;
        x = (d - x) % d;
        ans = min(ans, 1ll * (a + x) / __gcd(a + x, b + x) * (b + x));
        x = a % (c / d);
        x = (c / d - x) % (c / d);
        ans = min(ans, 1ll * (a + x) / __gcd(a + x, b + x) * (b + x));
    }
    printf("%lld\n", ans);
}
/*
freopen("1.in", "r, stdout);
//freopen
fropen
[], I love you!
But no one loves me.
I'm alone.
I don't have npy! /ll
How I wish you could love me.
But it won't, right?
So what is love?(Welcome to read Hty111's "What is love?" in Luogu)
*/