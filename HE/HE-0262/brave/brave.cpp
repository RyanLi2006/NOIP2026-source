#include<bits/stdc++.h> 
using namespace std;
int c,t;//测试点编号 组数 
struct Node{
	int place;//坐标 
	int fight;//攻击力 
	int life=1;//存活状态 
}m[100005];
struct Y{
	int fight;//当前攻击力 
	int place;//坐标 
	int time;//该次挑战时长 
}y[100005];
int check(int x){
	if(x>=0) return x;
	else return -x;
}
int x[2026]//存魔物数坐标 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&q);//n魔物数量 q挑战次数
		int x;
		for(int i=0;i<n;i++){//魔物攻击力 
			scanf("%d",&m[i].fight);
			
		} 
		for(int i=0;i<n;i++){//魔物坐标 
			scanf("%d",&m[i].place);
			x[i]=m[i].place;
		}
		for(int i=0;i<q;i++){
			scanf("%d%d",&y[i].fight,y[i].place,&y[i].time);
			
			int min1=100005,nf=y[i].time;//nf当前勇者攻击	j当前挑战魔物位置 
			for(int i=0;i<n;i++){//找勇者初始位置 
					min1=min(min1,check(y[0].place-x[i]));
				}
				if(y[y[0].place-min]!=0) int nx=y[0].place-min;
				else int nx=y[0].place+min;
				
			while(y[i].time>0){
				if(nf>=m[j].fight && m[j].life!=0){
					nf+=m[j].fight;
					m[j].life=0;
					
					y[i].time-=x[nx]-
					nx++;
				}
				
				
				
			}
		}
	}
	
	
	return 0;
}
