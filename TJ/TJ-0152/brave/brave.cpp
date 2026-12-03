#include<bits/stdc++.h>
using namespace std;

struct mon{
	long long pos;
	long long dam;
	bool bre;
};

mon mon[500002]={};
long long c,n,t,q;
long long pos,dam,tim,next,dir=1,ne,l=0,r=0;      //pos位置dam攻击力tim时间next下一个怪兽的距离dir方向 
long long memory=-1;

int nex(int po){                      //预测下一步到达位置 
	long long a=memory;
	while(true){
		a+=dir;
		long long cal=mon[a].pos-po;
		if(mon[a].bre==false){
			continue;
		}
		else if(cal>=0 and dir>0){
			if(tim<cal){
				return -1;
			}
			memory=a;
			return a;
		}
		else if(cal<=0 and dir<0){
			if(tim<-cal){
				return -1;
			}
			memory=a;
			return a;
		}
	}
	return -1;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int o=0;o<t;o++){               //46~录入怪兽信息 
		cin>>n>>q;
		memory=-1;
		dir=1; 
		for(int a=0;a<n;a++){
			cin>>mon[a].dam;
			mon[a].bre=true;
		}
		for(int a=0;a<n;a++){
			cin>>mon[a].pos;
		}
		for(int c=0;c<q;c++){              //57~计算游戏过程 
			cin>>dam>>pos>>tim;
			dir=1;
			memory=-1;
			l=0;
			r=0;
			for(int a=0;a<n;a++){
				mon[a].bre=true;
			}
			long long w=nex(pos);
			if(mon[w].pos==pos){
				if(mon[w].dam>dam){
					dir=-dir;
				}
				else{
					mon[w].bre=false;
					dam+=mon[w].dam;
				}
			}
			else{
				memory=-1;
			}
			while(true){
				ne=nex(pos);
				if(ne==-1){
					cout<<dam<<' ';
					break;
				}
				next=mon[ne].pos-pos;
				tim-=next;
				pos+=next;
				if(mon[ne].dam>dam){
					if(r==1){
						cout<<dam<<' ';
						break;
					}
					if(dir){
						r=1;
					}
					dir=-dir;
					continue;
				}
				mon[ne].bre=false;
				dam+=mon[ne].dam;
			}
			
		}
		cout<<endl;
		
	}
	return 0;
}
