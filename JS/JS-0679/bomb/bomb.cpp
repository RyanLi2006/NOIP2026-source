// bomb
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
const int N = 2e5 + 5;
int a[N],b[N];
vector<int> g[N];
void solve(int C){
    int n,q;
    cin >> n >> q;
    for (int i = 1;i <= n;i++) cin >> a[i] >> b[i];
    sort(a + 1,a + n + 1);
    for (int i = 1,u,v;i < n;i++) cin >> u >> v,g[u].push_back(v),g[v].push_back(u);
    while (q--){
        int w,r;
        cin >> w >> r;
        cout << a[max(n - w - r - 1,1)] << ' ';
    }
    cout << '\n';
}
int main(){
#ifndef LOCAL
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
#endif
    cin.tie(0)->sync_with_stdio(0);
    int C,T;cin >> C >> T;while (T--) solve(C);
    return 0;
}
/*
第四题写了个滚木，wssb，只能来写点歌词了
《宇宙一隅的我》
演唱：星尘、洛天依
我迎着万束朝阳 于韶光中奔赴远方
将所有憧憬幻想装进 梦的行囊
亿万人中渺小的我在宇宙流浪
川流不息月台手握 【车票一张

我知道千百年后再无人记得我模样
或许这世上连我遗像都不再剩一张
可我还常常日思夜想
三万个世界流淌
该绘制什么景象

漆黑的夜空了
该如何提起
曾划过的流星

旖旎的春光里
何以寻觅
冬雪的绝笔

单向列车里
渺小我和你
穿梭于宇宙一隅

到站的生灵
又该如何忆起
存在证明谁能开具

窗外播放着倒退的街景
耳机里还巡回着记忆的旋律
倏尔万赖止息
唯有思绪轰鸣
我还有太多未解的疑题

该如何执导名为人生的影像
是否需将每帧分镜拍出合格模样
待千载后化星尘于寰宇徜徉
谁还能将人间须臾光影回放
在此刻月台上春光正肆意绽放
我还欲将沿途每寸景致珍藏
可列车上汽笛又传来阵阵回响
不等我记录下每刻过往
它又驶向下个“前方”

时间不够了
打不完，可惜
看到这里的都给我去听《宇宙一隅的我》 & 关注@长长安安P
也去听她的《理想挽歌》

初三了，已经是个老人了，NOIP没有一题做出来，怕是会AFO（也可能到高中再说）
感觉在OI史上不会留下什么，这里希望能上JS迷惑行为大赏

感谢观看：）
*/
