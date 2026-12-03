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
const int mod = 1e9 + 7;
const int base = 131;
int a[100000 + 1][7];
signed main()
{
    // freopen("brave.out","r",stdin);
    // freopen(".out","w",stdout);
    int hsh = 0, x;
    while(cin >> x){
        hsh = hsh * base + x % mod;
        hsh %= mod;
    }
    cout << hsh;
    // rep(i,1,100000){
    //     rep(j,1,6) {
    //         cin >> a[i][j];
    //         if(i == 50230 and j ==3) cout << a[i][j];
    //     }
    // }
    // freopen("brave2.ans","r",stdin);
    // cin.clear();
    // rep(i,1,100000){
    //     rep(j,1,6){
    //         int x;
    //         cin >> x;
    //         if(x != a[i][j]){ 
    //             cout << i << " " << j<<" " <<a[i][j];
    //             i = 1000000;
    //             break;
    //         }
    //     }
    // }
    return 0;
}