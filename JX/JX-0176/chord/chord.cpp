#include<bits/stdc++.h>
#define fr(i, x, y) for (int i = (x); i <= (y); i ++)
#define int long long
#define endl "\n"
using namespace std;

int c, t, a, b;
int gcd(int x, int y){
    return y ? gcd(y, x % y) : x;
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while (t --){
        cin >> a >> b;
        if (a == b){ cout << a << endl; continue; }
        if (a > b) swap(a, b);
        // only fit when a > (b - a) / 2.
        if (a > (b - a) / 2){
            int x = b - a - (a - 1) % (b - a) - 1;
            cout << (a + x) / gcd(a + x, b + x) * (b + x) << endl;
        }
        // otherwise, a + x should be a factor of b - a. (b - a) % (a + x) == 0
        else{ // fen kuai O(2 sqrt(b - a))
            int x = sqrt(b - a), ans = b - a;
            fr(i, a, x) if ((b - a) % i == 0) ans = min(ans, i);
            fr(i, 1, x) if ((b - a) % i == 0 && (b - a) / i >= a)
                ans = min(ans, (b - a) / i);
            cout << ans + b - a << endl;
        }
    }
    return 0;
}

/*
noip 2026
2026.11.28 8:30~13:00
zhe shi zui hou de yi ye.

luogu: _trace_ / 1126325

deng dai mi huo xing wei da shang zheng li ren lai fa xian wo de kao chang xiao zuo wen.
wo xiang zhe ci xie de ken ding bi hub.cpp hao, bi jing shi jian chong yu.

mei dai shou biao pai bu li
deng dai mi huo xing wei da shang zheng li ren lai fa xian wo de kao chang xiao zuo wen.
wo xiang zhe ci xie de ken ding bi hub.cpp hao, bi jing shi jian chong yu.
upd on 12:44: shi ze bu ran. T2 yong le quan bu shi jian dou xie bu chu lai ji ge te shu xing zhi.
kan lai zhe ci mei you xiao zuo wen le.

mei dai shou biao pai bu liao nan chang cheng jing le.(sad)
8:03 kai dian nao
shen me jiao wo xiang lin kao hao de tong xue shi wo qian nian shu jia yi qi ji xun de tong xue.
ta bei wa zou le, wo mei you.
wang ji le ta de luogu ming jiao sha.
hai yu jian le jiang xi zui qiang chu zhong sheng, da lao GUO120822.
ta zai csp-s 2026 qu de le 263 de hao cheng ji.
er wo 180 ya xian jin, hai shi tai ruo le. wo shi qu wo shi qu wo shi qu wo shi qu

8:13 da wan le dai ma kuang jia.
shang wen nei rong zai 8:25 xie wan, bi mu yang shen deng dai kai ti.

while (true){
    cout << "NOIP 2026 rp ++;" << endl;
}

xia zhi de tian kong tui se, ke wo que bu zhi dao wei he.

T1 min(lcm(n + x, m + x)). te shu xing zhi hai gei |a - b|.
cai ge jie lun kai xie.
completed at 8:38, but kept debugging until 9:10.(hao cai miao)
passed all, hope 100pts.
*/