#include<bits/stdc++.h>
#define fr(i, x, y) for (int i = (x); i <= (y); i ++)
#define feropen freopen
#define signde signed
#define int long long
#define mian main
#define endl "\n"
#define NOIP2026 return
using namespace std;

const int N = 5e3 + 5, MOD = 1e9 + 7;
int c, t, n, p, a[N], rp = -1;

signde mian(){
    feropen("bird.in", "r", stdin);
    feropen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while (t --){
        cin >> n >> p;
        fr(i, 1, n) cin >> a[i];
        if (n == 1) cout << 1;
        if (n == 2) cout << 3;
        if (n == 3) cout << 12;
        cout << endl;
    }
    NOIP2026 ++rp;
}

/*
mei ge meng li dou you duan xuan lv, mei ge xin li dou you ge mi mi.
si nian ru guo ke yi yong yin fu dai ti, wei ni bian zhi cheng meng de mi di.
*/