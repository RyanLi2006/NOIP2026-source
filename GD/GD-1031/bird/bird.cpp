#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=0x3f3f3f3f3f3f3f3f;
const ll MINN=-0x3f3f3f3f3f3f3f3f;

//打过来->打不过->掉头再打
//有t组数据，每组数据里有q次挑战，每次挑战中会继承上次的魔物状况
//包括存活情况等，但勇者每次挑战都会更新自己的状况
//a_i攻击力 x_i坐标 为魔物情况，不重置
//b_j攻击力 y_j坐标 r_j挑战时长 为勇者情况，在q变化后重置 

//是否到达怪物？ 
bool check(ll y,ll x){
	return y==x;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ll c,t; cin>>c>>t;
	while(t--){
		//怪物数量与挑战次数 
		ll n,q; cin>>n>>q;
		vector<ll>a(n);//怪物攻击力，下标为怪物个数/编号 
		vector<ll>x(n); //怪物坐标 
		vector<bool>live(n); //记录怪物存活情况
		
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
			//huozhe
			live[i]=true;
		}
		
		
		while(q--){
			//勇者攻击力 坐标 时长 
			ll b,y,r;
			cin>>b>>y>>r;
			//是否面向正方向？ 
			bool turn=true;
			//最后一次输的坐标，初始为起点 
			ll lastfalse=y;
			//距离，默认朝向负方向时为负数 
			ll dist=0;
			
			
			//有限时间内： 
			while(r){
				//wushifasheng,面向正，向正走一格 
				if(turn&&dist==0) {
					r++; 
					y++;
				}
				
				//数组内遍历： 
				for(int j=x.size();j>0;j++){
					//是否遇见？
					if(check(y,x[j])){
						//活着且赢 
						if(b>=a[j]&&live[j]){
							//添加攻击力 
							b+=a[j];
							//标记死了 
							live[j]=0;
						}
						//输了 
						if(b<a[j]&&live[j]){
							//与上一次失败坐标距离
							dist=y-lastfalse;
							//标记最后一次失败坐标 
							lastfalse=y;
							//转向 
							if(turn) turn=false;
							else turn=true;
						}
					}
				}
				for(int i=0;i<live.size();i++){
					int tmp=0;
					if(!live[i]) tmp++;
					if(tmp==live.size()) r=0;
				}
				if(!turn){//负方向 
				//如果剩余时间足以抵达上一个失败点（下一个怪物 
					if(r>=(-1)*dist){
						r+=dist;
						y+=dist;
					}
					else{
						cout<<b<<" ";
						break;
					}
				}
				else{
					if(r>=dist){
						r-=dist;
						y+=dist;
					}
					else{
						cout<<b<<" ";
						break;
					}
				}
			}
		}
		cout<<"/n";
	}
	
	return 0; 
}
