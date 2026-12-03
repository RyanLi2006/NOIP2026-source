#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int read(){
    int x = 0, f = 1; char c = getchar();
    while(c < '0' || c > '9'){if(c == '-') f = -1; c = getchar();}
    while(c >= '0' && c <= '9'){x = (x << 1) + (x << 3) + (c ^ 48); c = getchar();}
    return x * f;
}

int cid, T, a, b;

void _main(){
    a = read(), b = read();
    if(a == b){
        printf("%d\n", a);
        return;
    }
    if(a > b) swap(a, b);
    const int lim = sqrt(b - a);
    LL ans = (LL)a * b / __gcd(a, b);
    for(int i = 1; i <= lim; i++)
        if((b - a) % i == 0){
            int la = (a + i - 1) / i, lb = (b + i - 1) / i;
            LL numa = (LL)la * i, numb = (LL)lb * i;
            ans = min(ans, numa * numb / i);
            int j = (b - a) / i;
            la = (a + j - 1) / j, lb = (b + j - 1) / j;
            numa = (LL)la * j, numb = (LL)lb * j;
            ans = min(ans, numa * numb / j);
        }
    printf("%lld\n", ans);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cid = read(), T = read();
    while(T--) _main();
    return 0;
}