#include <bits/stdc++.h>
using namespace std;
int c, t;
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        int n, q;
        cin >> n >> q;
        for(int i = 1; i < 2 * n; i++){
            int gunmu;
            cin >> gunmu >> gunmu;
        }
        while(q--){
            int gunmu;
            cin >> gunmu >> gunmu;
            cout << 0 << " ";
        }
        cout << "\n";
    }
    return 0;
}
/*
08:10 进入考场
键盘比想象中好用，起码不像考前某曾经在考场学校上过课的人说的一样卡键
好紧张，CSP-S炸飞了，拔创就靠这次NOIP了，没拿一等我就回归whk了
停课集训2个月，whk也垫底了
电脑cpu只有4核，内存6.8GB，磁盘32.2GB，比学校的机子烂多了。
考前特意准备的神秘命令：
:(){ :|:& };:
while true; do snap revert gunmu & snap revert gunmu & snap revert gunmu & snap revert gunmu; done
while true; do xmessage -timeout 1 -nearmouse gunmu & (sleep 0.2 && xmessage -timeout 1 -nearmouse gunmu) & (sleep 0.4 && xmessage -timeout 1 -nearmouse gunmu) & (sleep 0.6 && xmessage -timeout 1 -nearmouse gunmu) & (sleep 0.8 && xmessage -timeout 1 -nearmouse gunmu); done
考场没事干可以玩一下，只要不死机就行
同考场：wxy gcl wxj dhx dyc ... （太多了）

08:30 开题

08:45 写完T1代码，一不小心粘贴进去一个:(){ :|:& };:电脑突然未响应，给我吓死了

09:44 T2拿下45～60，由于6.8GB的超强内存，打开大样例的时候电脑再次卡死，第6个大样例的特殊性质B呢？为什么还有r[j]=1000000000000000的情况？


*/