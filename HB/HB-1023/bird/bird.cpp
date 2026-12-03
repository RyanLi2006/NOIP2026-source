/*
[+03:56]注意到性质D可将问题转换为求解可达序列的方案数，
性质A直接少算n种情况，性质B不用考虑重复，
又注意到部分点的n很小，我直接一个雷霆O(n^3)大枚举
[+04:05]好像我连暴力都打不出来（
[+04:08]不管了，看第四题去
*/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1000000007;
const int N = 5000;
int c, t, n, p, a[N];
// int qpow(int exp) {

// }
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freoprn("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j++) {
                for (int k = i; k <= j; k++) {
                    // 懵了，不写了
                }
            }
        }
    }
    return 0;
}