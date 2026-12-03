//额  题目看起来很简单呢
//我再仔细think
//ei 好像很难
/*
大概是这样的吧，就是两个数，然后有一个差，要求给一边添加相同的数使得两个最小公倍数最小
首先
数字在增加的同时

现猜测：
这两个数最后互相除一定是整数

但如何证明小数就一定更劣质呢
4 13 1\
(2 * 2  1 * 13)
6 15 => 30  相除2.5
(2 * 3  3 * 5   公倍数是区重复 2 * 3 * 5)
7 16
8 17
9 18 => 18
(3 * 3  3 * 3 * 2 公倍数去重复 2 * 3 * 3)
不难发现，如果是倍数，那么就only有这个k倍的常数

小数不一定更劣？
100 150 =?> 300
思考完成
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int p(int a, int b) {
    while (a) {
        a/=b;
    }
}
signed main() {//然我们说中文！！！！！
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c , t;
    cin >> c >> t;
    while(t--) {
        int a, b;
        cin >> a >> b;
        if (a == 1 || b == 1) {
            cout << max(a, b) << endl;
            continue;
        }
        
        if (a > b)
            swap(a, b);
        int diff = b - a;
        if (b % a == 0) {
            cout << b << endl;
            continue;
        }
        int ans = a*b;
        
        int cnt = 0;
        int c = b / a;
        if (a*c == b) {
            cout << b << endl;
            continue;
        }
        while (cnt < c - 1) {
            int bl = c - cnt;
            if (diff %(bl - 1) != 0) {
                cnt++; continue;
            }
            int need = diff  / (bl - 1);
            int need2 = need * bl;
            if (need  + diff == need2 && (need - a) == (need2 - b)) {ans = min(ans, need2);break;}
            cnt++;
        }
        for (int i = 2; i <= 1000000; i++) {
            while (ans % i == 0 && (ans / i) % a == 0&& (ans/i) % b == 0) ans /=i;
        }
        if (b - a == 1) {
            cout << ans << endl;
            continue;
        }
        
        cout << ans << endl;
    }
    return 0;

}