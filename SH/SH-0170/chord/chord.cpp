#include<bits/stdc++.h>
using namespace std;
int c, t;
int a, b;
// vector<int> pr;
// bool notpr[1000005];
// void pri(int x) {
//     if(!notpr[x]) pr.push_back(x);
//     for(int i : pr) {
//         if(i * x <= 1000000)
//             notpr[i * x] = 1;
//         else break;
//     }
// }
// bool ispr(int x) {
//     if(x <= 1000000) return !notpr[x];
//     else {
//         for(int i : pr) {
//             if(i >= x) return 1;
//             if(x % i == 0) return 0;
//         }
//     }
//     return 1;
// }
int gcd(int m, int n)
{
    while (n != 0)
    {
        int t = m % n;
        m = n;
        n = t;
    }
    return m;
}
long long lcm(int a, int b) { return 1ll * (a) * (b) / gcd(a, b);}
long long minans;
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    // for(int i = 2; i <= 1000000; ++i) {
    //     pri(i);
    // }
    while(t--) {
        scanf("%d%d", &a, &b);
        if(a < b) swap(a, b);
        long long t = a - b;
        minans = lcm(a, b);
        if(t == 0 || t == 1) {
            printf("%lld\n", minans);
            continue;
        }
        if(16 <= c && c <= 18) {
            while(t < b) t += a - b;
            long long x = t - b;
            while(x <= a - b){
                minans = min(minans, lcm(a + x, b + x));
                t += a - b;
                x = t - b;
            }
        }
        else
        {
            for(int x = 1; x <= t; x++) {
                minans = min(minans, lcm(a + x, b + x));
            }
        }
        printf("%lld\n", minans);
    }
    return 0;
}