/*
像素方块的硬核才是王道，你的卡通画风根本没技巧
萌趣的世界才受大众喜爱，你的硬核玩法早就被时代落败
一纸判决写下过往的纷争轨迹，两百余项元素有着相似的踪迹
全球发行走过十余年的光阴，无数玩家沉淀出独有的底蕴
软萌的画风就是我们的底气，卡通形象自带鲜活的灵气
羽蛇神盘踞雨林神庙的腹地，萌眼星的异兽自有独特的脾气
远古黑龙翱翔地心的天地，这些生灵你从来无从寻觅
开放模组任由创意肆意生长，万千材质包重塑世界的模样
无边地图没有边界可以阻挡，海外服务器连接着四面八方
独特生灵撑起故事的机理，团子与仓鼠带来日常的欢愉
触发器编制天马行空的谜题，工坊里面天天都有新作投递
红石能驱动千变万化机关套路，照搬的机制只会生硬套取思路
原生生物有着独有的行为思路，换皮的模组全都是拼凑产物
繁琐的电路指挥困住新手脚步，一键生成建筑带来畅快的幸福
原生玩偶有着软萌鲜活的风度，轻量化体验才是大众的归宿
说白了，侏罗纪老头
你的游戏，都是小学生在玩
yeah yeah yeah
闹吃你别得意，我的游戏比你高级
是你偷走我的U盘，害了我的游戏
别在这胡言乱语，有本事比比实力
迷你世界每日上新创意图集
固执守旧只能困在老旧格局

敲了10分钟才默写完，不摆了打暴力。完蛋脑子里一直在循环播放

正着做很困难
考虑倒观，每次可以把一些连续段连在一起
但是没法连续段dp，因为要考虑在最终数组中的位置包含该颜色
而且得记录用过哪些颜色，不能重复填
12:15 C还只会8分
12:39 8分假了
*/
#include<bits/stdc++.h>
using namespace std;

const int MOD = int(1e9) + 7;

namespace sub1_9 {
  const int MAXN = 5005;

  int n, p, powp[MAXN];
  vector<int> a;
  map<vector<int>, bool> mp;

  void dfs(const vector<int> &A, int res) {
    mp[A] = 1;
    for(int i = 1; i <= n; ++i) {
      if((res >> (i - 1)) & 1) continue;
      for(int l = 1; l <= i; ++l) {
        for(int r = i; r <= n; ++r) {
          vector<int> ve = A;
          for(int j = l; j <= r; ++j) ve[j - 1] = i;
          dfs(ve, res | (1 << (i - 1)));
        }
      }
    }
  }

  void Solve(int testCase, int testID) {
    cin >> n >> p;
    powp[0] = 1;
    for(int i = 1; i <= 100; ++i) {
      powp[i] = 1ll * powp[i - 1] * p % MOD;
    }
    a.resize(n);
    for(int i = 0; i < n; ++i) {
      cin >> a[i];
    }
    mp.clear();
    dfs(a, 0);
    int ans = 0;
    for(auto ppp : mp) {
      vector<int> ve = ppp.first;
      int res = 1;
      for(int i = 0; i < n; ++i) {
        res = 1ll * res * powp[ve[i]] % MOD;
      }
      ans +=res;
      if(ans >= MOD) ans -= MOD;
    }
    cout << ans << "\n";
  }
}

int main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  int C, T;
  cin >> C >> T;
  for(int i = 1; i <= T; sub1_9::Solve(C, i), ++i);
  return 0;
}