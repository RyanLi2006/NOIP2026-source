#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5, MOD = 1e9 + 7;
long long c, T, n, p, a[N], ans;
long long quickpow(long long a, long long b){
    long long ans = 1, h = a;
    while (b){
        if (b & 1)
            ans = (ans * h) % MOD;
        h = (h * h) % MOD, b >>= 1;
    }
    return ans;
}
void add(long long q, long long c){
    while (c --)
        ans = (ans + quickpow(p, q)) % MOD;
    return ;
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> T;
    while (T --){
        cin >> n >> p;
        for (int i = 1; i  <= n; i ++)
            cin >> a[i];
        if (n == 1){
            ans = 0;
            add(1, 1);
            if (a[1] == 0)
                add(0, 1);
        }
        if (n == 2){
            ans = 0;
            add(2, 1);
            add(3, 1);
            add(4, 1);
            if (a[1] == 0 && a[2] == 0)
                add(0, 1);
            if (a[1] == 0 && a[2] == 1)
                add(1, 1);
            if (a[1] == 0)
                add(2, 1);
            if (a[2] == 0)
                add(1, 1);
            if (a[1] == 2 && a[2] == 0)
                add(2, 1);
            if (a[1] == 2 && a[2] == 1)
                add(3, 1);
        }
        if (n == 3){
            ans = 0;
            add(3, 1);
            add(4, 2);
            add(5, 3);
            add(6, 2);
            add(7, 3);
            add(8, 2);
            add(9, 1);
            if (a[2] == 3 && a[3] == 1)
                add(5, 1);
            if (a[2] == 3 && a[3] == 2)
                add(6, 1);
            if (a[1] == 2 && a[2] == 1 && a[3] == 1)
                add(4, 1);
            if (a[1] == 2 && a[2] == 1 && a[3] == 2)
                add(5, 1);
            if (a[1] == 2 && a[2] == 1)
                add(6, 1);
            if (a[1] == 2 && a[2] == 3 && a[3] == 1)
                add(6, 1);
            if (a[1] == 2 && a[2] == 3 && a[3] == 2)
                add(7, 1);
            if (a[1] == 3 && a[2] == 1 && a[3] == 1)
                add(5, 1);
            if (a[1] == 3 && a[2] == 1 && a[3] == 2)
                add(6, 1);
            if (a[1] == 3 && a[2] == 1)
                add(7, 1);
            if (a[1] == 3 && a[3] == 1)
                add(6, 1);
            if (a[1] == 3 && a[2] == 3 && a[3] == 1)
                add(7, 1);
            if (a[1] == 3 && a[2] == 3 && a[3] == 2)
                add(8, 1);
            if (a[1] == 0 && a[2] == 0 && a[3] == 0)
                add(0, 1);
            if (a[1] == 0 && a[2] == 0 && a[3] == 1)
                add(1, 1);
            if (a[1] == 0 && a[2] == 0 && a[3] == 2)
                add(2, 1);
            if (a[1] == 0 && a[2] == 0)
                add(3, 1);
            if (a[1] == 0 && a[2] == 1 && a[3] == 0)
                add(1, 1);
            if (a[1] == 0 && a[2] == 1 && a[3] == 1)
                add(2, 1);
            if (a[1] == 0 && a[2] == 1 && a[3] == 2)
                add(3, 1);
            if (a[1] == 0 && a[2] == 1)
                add(4, 1);
            if (a[1] == 0 && a[3] == 0)
                add(2, 1);
            if (a[1] == 0 && a[3] == 1)
                add(3, 1);
            if (a[1] == 0)
                add(4, 1);
            if (a[1] == 0)
                add(5, 1);
            if (a[1] == 0 && a[2] == 3 && a[3] == 0)
                add(3, 1);
            if (a[1] == 0 && a[2] == 3 && a[3] == 1)
                add(4, 1);
            if (a[1] == 0 && a[2] == 3 && a[3] == 2)
                add(5, 1);
            if (a[1] == 0)
                add(6, 1);
            if (a[2] == 0 && a[3] == 0)
                add(1, 1);
            if (a[2] == 0 && a[3] == 1)
                add(2, 1);
            if (a[2] == 0 && a[3] == 2)
                add(3, 1);
            if (a[2] == 0)
                add(4, 1);
            if (a[3] == 0)
                add(2, 1);
            if (a[3] == 0)
                add(3, 1);
            if (a[2] == 3 && a[3] == 0)
                add(4, 1);
            if (a[1] == 2 && a[2] == 0 && a[3] == 0)
                add(2, 1);
            if (a[1] == 2 && a[2] == 0 && a[3] == 1)
                add(3, 1);
            if (a[1] == 2 && a[2] == 0 && a[3] == 2)
                add(4, 1);
            if (a[1] == 2 && a[2] == 0)
                add(5, 1);
            if (a[1] == 2 && a[2] == 1 && a[3] == 0)
                add(3, 1);
            if (a[3] == 0)
                add(4, 1);
            if (a[1] == 2 && a[2] == 3 && a[3] == 0)
                add(5, 1);
            if (a[1] == 3 && a[2] == 0 && a[3] == 0)
                add(3, 1);
            if (a[1] == 3 && a[2] == 0 && a[3] == 1)
                add(4, 1);
            if (a[1] == 3 && a[2] == 0 && a[3] == 2)
                add(5, 1);
            if (a[1] == 3 && a[2] == 0)
                add(6, 1);
            if (a[1] == 3 && a[2] == 1 && a[3] == 0)
                add(4, 1);
            if (a[1] == 3 && a[3] == 0)
                add(5, 1);
            if (a[1] == 3 && a[2] == 3 && a[3] == 0)
                add(6, 1);
        }
        cout << ans << "\n";
    }
    return 0;
}
