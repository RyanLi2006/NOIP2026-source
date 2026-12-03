// brave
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
#define int long long
const int N = 5e5 + 5;
int n,q;
int b,y,r;
int o[N],a[N],x[N],stk[N],top;
int work(){
    top = 0;
    int i = lower_bound(x + 1,x + n + 1,y) - x,d = 1,mx = i,mn = i - 1;
//    dbg(x[i],b);
//    if (x[i] - y > r) return b;
//    r -= x[i] - y,y = x[i],b += a[i];
    for (;1 <= i && i <= n;i += d){
        if (a[mx] > b && a[mn] > b) return b;
        int dist = abs(x[i] - y);
        if (dist > r) return b;
        r -= dist,y = x[i];
        if (b >= a[i]){
                if(a[i]) b += a[i],a[i] = 0,stk[++top] = i;
        } else d = -d;
        if (d == -1 && i == 1) return b;
        mx = max(mx,i),mn = min(mn,i);
    }
//    dbg(1);
    return b;
}
void solve(int C){
    cin >> n >> q;
    for (int i = 1;i <= n;i++) cin >> o[i],a[i] = o[i];
    for (int i = 1;i <= n;i++) cin >> x[i];
    while (q--){
        cin >> b >> y >> r;
        cout << work() << ' ';
        while (top){
            int u = stk[top--];
            a[u] = o[u];
        }
    }
    cout << '\n';
}
signed main(){
#ifndef LOCAL
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
#endif
//    cin.tie(0)->sync_with_stdio(0);
    int C,T;cin >> C >> T;while (T--) solve(C);
    return 0;
}
/*
第二题也不会写，wssb，只能来写点歌词了
《空心人札记》
演唱：星尘

写下一万字的谎话
听风声吹过浪花
万水千山看罢
蹉跎几度年华

生命是一万次的谎话
吊唁着梦和童话
明月不见朝霞
何必眷恋伤疤（这句是什么来着？12：40想起来了）

机械的模仿着世界的想法
在某个喧嚣的时刻靠近它
还没有破茧就和宿命对话（飞翔的代价）
空洞的心脏还鲜活跳动吗

奇迹在烈火中崩塌
让鲜花盛开在浮沙
谁歌唱黎明的光华
夜色尽头肃杀

写下一万字的谎话
听风声吹过浪花
万水千山看罢
蹉跎几度年华

生命是一万次的谎话
吊唁着梦和童话
明月不见朝霞
何必眷恋伤疤

传说在心海中落下
让幻想映照在天涯
谁弹奏过时的空话
每个春秋冬夏

写下一万字的谎话
听风声吹过浪花
万水千山看罢
蹉跎几度年华

生命是一万次的谎话
吊唁着梦和童话
明月不见朝霞
何必眷恋伤疤

倘若暴雨倾盆而下 眼泪也落下 回忆开出花
虚妄的时间停下 也打碎 失真的时差
让我离开屋檐下 飞翔这灯塔 狂风中紧抓
再次触碰面纱后真实的火花

写下一万字的谎话
听风声吹过浪花
万水千山看罢
流连几度年华

生命是一万次的谎话
来编织梦和童话
月光化为朝霞
在破晓重生吧
*/
