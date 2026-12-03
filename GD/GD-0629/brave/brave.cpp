#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,t;
int n,q; 
const int N=1e6+9;

struct Brave{
	// 攻击力 坐标 时长 
	int b,y,r;
}b[N]; 
struct Monster {
	// 攻击力 坐标 
	int a, x; 
	int nex_monster;
	int pre_monster;
	int last_access_attack; 
}m[N];

// t是1e5
// n和q是5e5
// r最多可能到1e15
// 所以这玩意只能是代数运算了 绝对不可能是大模拟 
// 每次处理O(logn) 差不多就是极限了 
// nlogn就更极限了 
// 用链表的话，限制我们的唯一因素就是n 和 
// 所以让我们来看看n的数据范围
// 6e5
// 1e5
// 6e10
// 感觉有点勉强 
// 还有个q
// t的复杂度一定无法解决
// 至少O(n)
// 让我们先从链表开始吧
int int_abs(int it){
	if(it<0){
		return -it;
	}
	return it;
}
void stimu(int cur_brave){
	int pos = b[cur_brave].y;
	int attack = b[cur_brave].b;
	int rest_time = b[cur_brave].r;
	// 当前行走的方向 
	bool is_right = true;
	int nex_pos = INT_MIN;
	int nex_monster_index = 0;
	for(int i=1;i<=n;i++){
		m[i].nex_monster = i+1;
		m[i].pre_monster = i-1;
		m[i].last_access_attack = 0;
		if(m[i].x > pos && nex_pos == INT_MIN){
			nex_pos=m[i].x;
			nex_monster_index=i;
		}
	}
	// 遇到0说明遇到最后一个怪物了 
	m[n].nex_monster=0;
	// 一个怪物都不会碰到 
	if(nex_pos==INT_MIN){
		cout<<attack<<" ";
		return;	
	}
	while(1){
//		cout<<"pos: "<<pos<<" nex: "<<nex_monster_index<<endl;

		// 碰不到了 
		nex_pos =  m[nex_monster_index].x;
		if(nex_monster_index == 0){
			break;
		}
		const int time_to_nex = int_abs(nex_pos - pos);
		if(rest_time - time_to_nex < 0 ){
			break;
		}
		rest_time -= time_to_nex;
		pos = nex_pos;
		// 之前已经来过一次了，结果不会有任何改变 
		if(m[nex_monster_index].last_access_attack == attack){
			break;
		}
	m[nex_monster_index].last_access_attack = attack;
		if(attack >= m[nex_monster_index].a){
			attack += m[nex_monster_index].a;
			m[m[nex_monster_index].pre_monster].nex_monster = m[nex_monster_index].nex_monster;
			m[m[nex_monster_index].nex_monster].pre_monster = m[nex_monster_index].pre_monster;
			if(is_right){
				nex_monster_index = m[nex_monster_index].nex_monster;
			} 
			else{
				nex_monster_index = m[nex_monster_index].pre_monster;
			}
		}
		else{
			is_right = !is_right;
			if(is_right){
				nex_monster_index = m[nex_monster_index].nex_monster;
				
			} 
			else{
				nex_monster_index = m[nex_monster_index].pre_monster;
			}
		}
		 
	} 
	cout<<attack<<" ";
	


	
	 
}
void handle(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>m[i].a;
	} 
	for(int i=1;i<=n;i++){
		cin>>m[i].x;
	}
	for(int j=1;j<=q;j++){
		cin>>b[j].b>>b[j].y>>b[j].r;
	} 
	// 对于一个勇者来说:
	// 从出生地的坐标 开始往右侧依次看monster
	// 如果前往该monster的坐标已经大于r了，那么就算不可达
	// 否则，查看攻击力是否足够
	// [原攻击力] 
	// 如果到了下一个monster，那么他的攻击力就是[魔兽1攻击力 + 原攻击力] 
	// [魔兽2攻击力 + 魔兽1攻击力 + 原攻击力]
	// 此时遇到魔兽3
	// [魔兽3攻击力] - [魔兽2攻击力 + 魔兽1攻击力] - 原攻击力
	// 这个delta就是差分，是可以预处理的 
	// Delta - 原攻击力 >0 / <0
	// 找到第一个地方即可
	// 有往返现象 
	for(int i=1;i<=q;i++){
		stimu(i);
	} 
	cout<<'\n';
	
}
// 目前能过前5个样例点
// 理论上这玩意还是暴力
// 所以速度不太快的样子 
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	// 一定要记得取消注释！！！！！
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
	
	// debug only freopen
//	freopen("brave3.in", "r", stdin);
//	freopen("brave.ans","w",stdout); 
	cin>>c>>t;
	while(t--){
		handle();
	}
	return 0;
} 
