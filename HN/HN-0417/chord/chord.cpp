#include<bits/stdc++.h>
#define int long long

#define rep(K,F,T) for(int K=F;K<=T;K++)
#define rip(K,F,T) for(int K=F;K>=T;K--)

// #define lson (x<<1)
// #define rson ((x << 1) | 1)
// #define mid ((l+r) >>1)

#define putchar putchar_unlocked
#define getchar getchar_unlocked

using namespace std;

namespace florr{
    int read()
    {
        int x = 0, f = 1;
        char ch = getchar();
        while(ch < '0' or ch > '9') {
            if(ch == '-') f = -1;
            ch = getchar();
        }
        while(ch >= '0' and ch <= '9') {
            x = x * 10ll + ch - '0';
            ch = getchar();
        }
        return x * f;
    }
    void write(int x) {
        if(x < 0) putchar('-'), x = -x;
        if(x > 9) write(x / 10ll);
        putchar(x % 10ll + '0');
    }
}
using namespace florr;
int a, b;
void solve()
{
    a = read(), b = read();
    if(a == b) {
        write(a), putchar('\n');
        return;
    }
    if(a > b) swap(a, b);
    // write(a), putchar(' '), write(b), putchar('\n');
    int c = b - a;
    if(a <= c) {
        int res = LLONG_MAX;
        rep(i,a,sqrt(c)) {
            if(c % i == 0) {res = i;break;}
        }
        if(res == LLONG_MAX){
            rip(i,sqrt(c), 1) {
                if(i * a > c) continue;
                if(c % i == 0) {res= c / i;break;}
            }
        }
        b += res - a, a = res;
    }
    else{
        int r = ceil(a * 1.0/ (c * 1.0)) * c;
        b += r - a, a = r;
    }
    int ans = a * b / __gcd(a, b);
    // cout << a << " " << b << "\n";
    write(ans), putchar('\n');
    return;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int CID = read(), T = read();
    while(T--) {
        solve();
    }
    return 0;
}
/*
初三 oier 预计 100 + 100 + 0 + 0 = 200pts 被全机房吊打可以退役了

CCF 出的题目根本打不了暴力

T1 犯唐了写了 50 min 才过（没有注意到不一定要取倍数）

T2 很简单是一个倍增，注意到最多只会往返 30 次然后直接暴力就是对的，但是我调了 3h 因为边界有问题

傻子 diff 发力了，手写 hash 又只能看到是对了还是错了

checker 一开始没有 cin.clear() 找不到错误点，然后不知道为什么当数据组数很大时就会和标准的行差 144（这很神秘

调了半天终于跑过去了，其中 2h 是在 brave2.in 里面找那个错误的样例，这水泵的住

luogu uid: 982056

盲猜 JoeZYQ 和 freezing_lemon 正在默写《雨爱（司凤版）》，怎么全世界除了我都会唱这首歌。

以下摘选自 《Immortals》（因该没有背错吧）

I try to picture me without you but I can't

Cause we could be immortals, immortals

Just not for long, for long

We can be Immoooooooooh, Immortals

Immoooooooooh, Immortals

Immoooooooooh, Immortals

Immoooooooooh, Immortals
*/