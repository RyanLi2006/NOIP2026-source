#include<bits/stdc++.h>

using namespace std;

const int MAXN = 5e5; //最多的魔兽数量 
const long long F = 1e9;
int c; //测试编号
int t; //测试组数
int n,q; //魔兽数量； 挑战次数
vector<long long> a; //魔兽战斗力 
vector<long long> x; //魔兽坐标 

vector<long long> q_a; //用于模拟的影子数组
vector<long long> q_x; 

long long b;
long long y;
long long r;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	
	while(t--){
		cin>>n>>q;
		a.clear();
		x.clear();
		q_a.clear();
		q_x.clear();//初始化！每次挑战的魔兽都是固定的
		int ai,xi;
		for(int i=1;i<=n;i++){ 
			cin>>ai;
			a.push_back(ai);
			q_a.push_back(ai);
		} 
		for(int i=1;i<=n;i++){
			cin>>xi; 
			x.push_back(xi);
			q_x.push_back(xi); 
		}
		
		for(int i=1;i<=q;i++){ //开始独立的q次挑战 
			cin>>b>>y;//初始的攻击力和坐标 
			cin>>r; //本次挑战时长 
			int turn = 1; //记录上一次战斗中是否掉头（1没掉头继续前进，-1有掉头避其锋芒） 
			long long now_y = y; //记录勇者此刻位置 
			long long now_b = b; //记录勇者此刻攻击力 
			while(r>=0){ //战至最后一刻  
				long long index_nei; //记录最近一只魔兽 
				if(turn==1){ //勇往直前 
					//找到最近的一次魔兽 
					index_nei = upper_bound(q_x.begin(),q_x.end(),now_y)-q_x.begin();
					if(index_nei>=q_x.size()||index_nei<=0){ //最右侧：前进不了了！ 
						break;
					}
				}
				else if(turn==-1){ //避其锋芒 
					//找到最近的一次魔兽 
					index_nei = lower_bound(q_x.begin(),q_x.end(),now_y)-q_x.begin();
					index_nei -= 1; 

				}
				//记录最近一只魔兽的位置
				long long nei = q_x[index_nei];
				long long d;
				long long nei_a = q_a[index_nei]; //记录该魔兽的战斗力 
				if(nei>now_y){
					d = nei - now_y; //记录离最近一只魔兽的距离  
				}
				else{
					d = now_y - nei;
				}

			
				now_y = nei; //瞬移到魔兽格子中
				r -= d; //消耗步数
				if(r<0){
					break;
				}
				//展开战斗
				if(now_b>=nei_a){ //战胜魔兽
					now_b += nei_a; //获取攻击力
					q_x[index_nei] = -(F+5); //清除该怪物
					q_a[index_nei] = 0; 
					turn = 1; //此次战斗中没有掉头 
				} 
				else{ //打不过魔兽 
					//魔兽不清除
					//战斗力不变 
					turn = -1; //此次战斗中选择避其锋芒 
				}
			}

			cout<<now_b<<" "; //最终的战斗力 

		}
		cout<<endl;
	}
	
	return 0;
}

