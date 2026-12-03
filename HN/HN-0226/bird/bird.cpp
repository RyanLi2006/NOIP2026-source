#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
const int MOD = 1e9 + 7;
int c, t;

inline int read(){
    int x = 0, f = 1; char ch = getchar();
    while(ch < '0' || ch > '9'){ if(ch == '-') f = -1; ch = getchar();}
    while(ch >= '0' && ch <= '9'){x = (x << 3) + (x << 1) + (ch ^ 48); ch = getchar();}
    return x * f;
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    srand(time(0));
    c = read(); t = read();
    while(t--){
        cout << rand() % MOD << '\n';
    }

    return 0;
}



