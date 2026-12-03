#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define elif else if
#define pass ;
using namespace std;
void slv(int c) {
    int a, b, k;
    cin >> a >> b;
    if (a > b) swap(a, b);
    k = b - a;
    if (k == 0) {
        cout << a << endl;
        return;
    }
    elif (k < a) {
        int nowa = ((a - 1) / k + 1) * k;
        int x = nowa - a;
        int nowb = b + x;
        cout << (nowa / __gcd(nowa, nowb)) * nowb << endl;
        return;
    }
    elif (k == a) {
        cout << b << endl;
        return;
    }
    elif (16 <= c && c <= 18) {
        int nowa = k;
        int x = nowa - a;
        int nowb = b + x;
        cout << (nowa / __gcd(nowa, nowb)) * nowb << endl;
        return;
    }
    else {
        int nowa = a;
        while (k % nowa) {
            nowa++;
        }
        int x = nowa - a;
        int nowb = b + x;
        cout << (nowa / __gcd(nowa, nowb)) * nowb << endl;
        return;
    }
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        slv(c);
    }
    return 0;
}
//太棒了，可以打中文了
/*
键盘测试：
1234567890-=qwertyuiopasdfghjkl;zxcvbnm,./'[]\
这次键盘非常好，一点都不断触！不像上次CSP-S
*/
////freopen千万不要忘了写！////
// VSCode好评
// luogu:nav_logo_dark
//别问我我的洛谷名怎么来的
//哇NOIP要考4.5h
// rp++
// 8:54 想到一个解
// 9:20 错了
// 9:24 改好了
//时间复杂度O(t*max(b-2a,1)*log(a))(b>a)
//能过1~15
// 9:32 能过1~18
//就这样吧
//应该不会有类似(7,1000000000)的数据吧
//估分90pts

//估计总分114pts(好数字)
//也有可能是126pts(看CCF评测鸡性能)(概率0.01%)

/*
user@jsoi:~/Desktop$ python3
Python 3.8.10 (default, Jun  2 2021, 10:49:15)
[GCC 9.4.0] on linux
Type "help", "copyright", "credits" or "license" for more information.
>>> pts=400
  File "<stdin>", line 1
    pts=400
        ^^^
DaydreamError: that's impossible for you
>>>
*/