#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int cid, T, n, q, a[N], b[N], x[N], sum[N], dis[N];
void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i], b[i] = max(b[i - 1], a[i] - sum[i - 1]);
    for(int i = 1; i <= n; i++) cin >> x[i];
    for(int i = 1, val, pos, tim; i <= q; i++){
        cin >> val >> pos >> tim;
        if(pos < x[1]){
            int nxta = upper_bound(b + 1, b + 1 + n, val) - b - 1;
            int nxtt = upper_bound(x + 1, x + 1 + n, tim + pos) - x - 1;
            cout << val + sum[min(nxta, nxtt)] << ' ';
        }else{
            int r = lower_bound(x + 1, x + 1 + n, pos) - x, l = r - 1, fx = 1;
            while(true){
                if(fx == 1 && r == n + 1) break;
                if(fx == 0 && l == 0) break;
                if(val < a[l] && val < a[r]) break;
                if(fx == 1){
                    tim -= x[r] - pos, pos = x[r];
                    if(tim < 0) break;
                    if(val < a[r]) fx = 0;
                    else val += a[r], r++;
                }else{
                    tim -= pos - x[l], pos = x[l];
                    if(tim < 0) break;
                    if(val < a[l]) fx = 1;
                    else val += a[l], l--;
                }
            }
            cout << val << ' ';
        }
    }
    cout << '\n';
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> cid >> T;
    while(T--) solve();
    return 0;
}

/*
这面包也太甜了，下次不买了

n * q * t 应该是 9 / 25 * 100 = 36

C性质直接二分找到第一个打不过的和时间第一个来不及的取min 3 / 25 * 100 = 12？

D性质完全难于C吧，怎么就给这么点

还有2h30min，能赢吗？

不行，D不能再想了，只能 36 + 12 走人了

先打暴力再冲T2正解吧

感觉是离线后按照初始能量干点啥

似乎没有200

完蛋了

AFO了

本质才比

T2感觉只会有青 or 蓝啊

A最多黄

CD直接撇了，打暴力+性质

后两题要凑出52，这我拿头凑

感觉大部分人都过T2了

clare坐我右边，吓哭了

我是笨蛋qwq

T3神秘计数，完全不会，纯暴力不好打，只能硬着头皮DP了，还要搞什么p ^ S 这我咋写

不是，边界咋这么多

11:06 完成 nq + C 应该有48吧

g++ brave.cpp -o brave -g -O2 -Wall -std=c++14 && ./brave

11:19 通过大样例1～5（1-9） 7 （15-17）

大样例2 6 * 6 * 100000 = 3.6e6 + O2 跑了 0.4s 应该没有问题，大样例6要2s没救了

感觉还可以加一个暴力二分但是时间还是会被刻意的数据卡满，算了

只有1h30min了

最后15min，看一下T2吧，后两题我完全拿不到分
*/