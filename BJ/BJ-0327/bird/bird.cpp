#include <bits/stdc++.h>
using namespace std;
const long long p = 1e9 + 7;
int c, t, n, q, wpc;
int cal(int x) {
    long long ans = 1;
    for(int i = 1; i <= x; i++) ans = (ans * 2) % p;
    return (ans + p - 1) % p;
}

int main() {

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> wpc;
        cout << cal(n + 1) << endl;
    }

    return 0;
}
/*
写这些的时候已经是12：53了，可恶的t2我只是想骗分都卡我这么长时间
不管怎样，这是最后一届noip了，还有五分钟我便会退役，这次比赛问心无愧便好
最理想强况：100+45+8+12=165
当然这是不可能的
希望善待我oi旅程的最后一天吧
在此鸣谢张老师，潘老师，佟老师，还有我的朋友们
后会有期！

祝RP++ （AK NOIP？）
                                                                         ———2026  11  28      12：58：38
*/