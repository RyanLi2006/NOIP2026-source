#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,x,y;
int LCM(int x,int y){return x*y/__gcd(x,y);}
int solve(int val){
	int X=x,Y=y;
	int V=(val-X%val)%val;
	X+=V,Y+=V;
	return LCM(X,Y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x>y) swap(x,y);
		int ans=LCM(x,y);
		for(int i=1; i*i<=y-x; i++) if((y-x)%i==0) ans=min({ans,solve(i),solve((y-x)/i)});
		cout<<ans<<'\n';
	}
	return 0;
}
/*
思念不知何时飞上了月牙
不属于时代的人渴望回家
带上仅有的包裹出发
走属于自己的路啊
渡过忙碌一年宁静的春夏
伴随深红星辰烁目而嚣杂
零散的日记历时间冲刷
笔记指引揭开了世界的面纱
踏上去往远方的列车
报上犹鲜艳
侦探的智慧将真相洞察
写满尘封记忆的信笺
终知晓答案
在抵达彼岸之前 一点点变得强大
神啊
邪神之念即将城市倾压
仍战之人将心脏填入了弹匣
黎明前那一朵塞维亚菊 给永远微笑的脸颊
神啊
底层的他们也绚烂如花
未觉被牺牲换取文明这对么
命运的提问七神都缄默 唯愚者回答 反对啊
传遍大海上的疯狂冒险家
向着风暴寻找遗落的神话
黑暗之民坚守神的高塔
期间也曾闯入未完结的童话
人生如旅会迎来终点 在曙光之前
那是他倾诉最后的牵挂
魔术师的奇迹如昙花 一时而惊艳
被命运湮灭 而祂馈赠的需要代价
神啊
所谓魔女也可真心无暇
赌上我全部换取胜利的筹码
所有失去的躁动的灵魂 在舞步之中安睡吧
神啊
在最安全废墟躲避追杀
命运并肩的间隙想要休息下
可只有无声无止的灰雾陪伴却有些 孤单啊
那就等你我见面
在天地之间
聊聊共同的故园
一轮明月
听一份祈愿
立一座锚点
穿越共同的空间
终会再见
*/