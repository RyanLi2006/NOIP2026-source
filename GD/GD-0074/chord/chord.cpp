#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, a, b) for(int i = (a) ; i <= (b) ; i++)
#define per(i, a, b) for(int i = (b) ; i >= (a) ; i--)
void read(int &x){
    int f = 1;
    x = 0;
    char ch = getchar();
    while(ch < '0' || ch > '9')
        f = (ch == '-' ? -1 : 1), ch = getchar();
    while(ch >= '0' && ch <= '9')
        x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
    x *= f;
}
void solve(){
    int a, b;
    read(a), read(b); 
    if(a > b) swap(a, b);
    int tmp = b - a;
    int gc = __gcd(a, b);
    int ans = a * b / gc;
    for(int i = 1 ; i * i <= tmp ; i++){
        if(tmp % i == 0){
            {
                __int128 res = ((a + i - 1) / i) * i;
                res = res * res / i + res * tmp;
                if(res < (__int128)ans)
                    ans = (int)res;
            }
            if(i * i != tmp){
                int j = tmp / i;
                __int128 res = ((a + j - 1) / j) * j;
                // cerr << (int)res << endl;
                res = res * res / j + res * tmp / j;
                if(res < (__int128)ans)
                    ans = (int)res;
            }
        }
    }
    printf("%lld\n", ans);
}
signed main(){
    #ifndef DEBUG
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    #endif 
    int c, t;
    read(c), read(t);
    while(t--)
        solve();
    return 0;
}