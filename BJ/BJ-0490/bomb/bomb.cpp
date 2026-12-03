#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int c, T, n, q, a[N], b[N];
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >>T;
    while(T--){
        cin >> n >> q;
        // int maxn = 0;
        for(int i = 1; i <= n; ++i){
            cin >> a[i] >> b[i];
            // maxn = max(maxn, a[i]);
        }
        sort(b + 1, b + n + 1);
        for(int i = 1; i < n; ++i){
            int u, v;
            cin >> u >> v;
        }
        for(int i = 1; i <= q; ++i){
            int w, r;
            cin >> w >> r;
            cout << b[max(n - w, 1)] << " ";
        }
        cout << "\n";
    }
    return 0;
}/*
T4 bomb 拆弹
回溯相当于限制不为拆弹根的叶子数量 这怎么暴力嘛
不考虑拆弹，只考虑炸的情况？
    可以枚举哪个是根，往根炸O(n^2) 考虑换根也行
所有炸弹威力的最大值...
    想二分啊
绿青紫黑?
小L:
其实我是炸弹
*/