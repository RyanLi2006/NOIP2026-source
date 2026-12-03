#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 5, mod = 1e9 + 7;
int n, p, a[N];
int qp(int x, int y){
    int res = 1;
    while(y){
        if(y & 1){
            res = res * x % mod;
        }
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--){
        cin >> n >> p;
        for(int i = 1; i <= n; i++) cin >> a[i];
    }
    return 0;
}
/*
jing shen cuo luan le.

qu ping ji wang ting zhi bu cong ye, chan chan zhi bi ming ye, xie qu zhi hai gong ye, fang zheng zhi bu rong ye, gu you chou you si er zuo li sao. li sao zhe, you li you ye. fu tian zhe, renzhi shi ye. fu mu zhe, ren zhi ben ye.

hou mian zen me bei de lai zhe.
wang le.

da da da da da, hao xiang wan yuan shen.
*/