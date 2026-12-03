// chord
#include <bits/stdc++.h>
using namespace std;
#ifdef LOCAL
template<typename ...Args> void _debug(const Args &...arg){
    int d[] = {(cerr << arg << ' ',0)...};
    cerr << '\n';
}
#define dbg(...) _debug(#__VA_ARGS__,'=',__VA_ARGS__)
#else
#define dbg(...) void();
#endif
using ll = long long;
void solve(int C){
    ll a,b;
    cin >> a >> b;
    if (a > b) swap(a,b);
    ll d = __gcd(a,b),ans = a / d * b;
    if (C <= 9){
        ll res = INT_MAX;
        for (int x = 0;x <= b;x++){
            res = min(res,(a + x) / __gcd(a + x,b + x) * (b + x));
        }
        cout << res << '\n';
    }
    else if (C <= 12){
        cout << ans << '\n';
    }
    else if (C <= 15 || C > 18){
        ll res = INT_MAX;
        for (int x = 0;x <= b - a;x++){
            res = min(res,(a + x) / __gcd(a + x,b + x) * (b + x));
        }
        cout << res << '\n';
    }
    else {
        ll res = INT_MAX;
        for (int x = 0;x <= b - a;x++){
            res = min(res,(a + x) / __gcd(a + x,b + x) * (b + x));
        }
        res = min(res,b / (b - a) * (b - a));
        cout << res << '\n';
    }
}
int main(){
#ifndef LOCAL
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
#endif
//    freopen("chord~.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
//    int n;
//    cin >> n;
//    cout << setw(5) << ' ';
//    for (int i = 1;i <= n;i++) cout << setw(5) << i;
//    cout << '\n';
//    for (int i = 1;i <= n;i++){
//        cout << setw(5) << i;
//        for (int j = 1;j <= n;j++){
//            int res = INT_MAX;
//            for (int x = 0;x <= 0;x++){
//                res = min(res,(i + x) / __gcd(i + x,j + x) * (j + x));
//            }
//            cout << setw(5) << res;
//        }
//        cout << '\n';
//    }
    int C,T;cin >> C >> T;while (T--) solve(C);
    return 0;
}
/*
0 5
5 11
9 9
8 3
3 8
4 13
*/
/*
第一题都不会写，wssb，只能来写点歌词了
《反乌托邦》
演唱：星尘、诗岸

反乌托邦中的争夺
把愿望敲碎成粉末
心灵也被挂上门锁
看不清灯火
但我还想做些什么
其实还想说很多
请你等等我
请你等等我

两块五的签字笔
东拼西凑的词句
但我还想拯救你
顺便拯救我自己

只因为你那渴望自由的心脏
困在一张没有空隙的网
我们的周围并非没有光亮
只是太耀眼将我们灼伤
在这个世界难免会迷茫
但别再把小刀带在身上
至少我还在为你而歌唱
在这黑夜漫长的反乌托邦
即便 我们 都在
这黑夜漫长的反乌托邦

忍着想要挣脱的生活
作出不想要做承诺
列车上坐错站的乘客
困惑着沉默
但我还想做些什么
其实还想说很多
请你等等我
请你等等我

发着光的半平米
胡乱哼唱的旋律
妄想用它拯救你
同时拯救我自己

就请你放心大胆更妄为肆意
大步向前别害怕失去
没有犯下任何错的你
在我心里只用作自己
这段胡乱拼凑的词句
如果伤到你也请你忘记
但如果你找不到意义
希望这首歌能被记起

活下去
活下去
活下去
活下去
在这反乌托邦里
*/
