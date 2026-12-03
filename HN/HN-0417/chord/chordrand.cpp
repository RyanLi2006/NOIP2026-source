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
const int mod = 1e9;
mt19937 rnd;
signed main()
{
    // freopen(".in","r",stdin);
    freopen("chord.in","w",stdout);
    cout << "0 100\n";
    rep(i,1,100) {
        cout << (rnd() % mod )+ 1 << " " << (rnd() % mod) + 1 << "\n"; 
    }
    return 0;
}