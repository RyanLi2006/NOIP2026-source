#include<bits/stdc++.h>
using namespace std;
using ll=long long;
struct Monster{
	int a;//攻击力
	int x;//坐标
	bool operator<(const Monster&o)const{return x>o.x;}
	bool operator>(const Monster&o)const{return x<o.x;}
};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;cin>>c>>t;
	while(t--){
		//cerr<<"新的测试数据开始，当前数据为：\n";
		int n,q;cin>>n>>q;
		vector<Monster>monsters(n);
		for(auto&m:monsters)cin>>m.a;
		for(auto&m:monsters)cin>>m.x;
		if(15<=c&&c<=17){//特殊性质C 。O(n+qlogn)
			//预处理， O(n)
			vector<ll>pre_sum(n);//前缀和
			pre_sum[0]=monsters[0].a;
			for(int i=1;i<n;i++)pre_sum[i]=pre_sum[i-1]+monsters[i].a;
			//for(auto&i:pre_sum)cerr<<i<<' ';cerr<<'\n';
			vector<ll>needed_power(n);//击败该怪物所需的初始攻击力，为非严格递增序列 
			needed_power[0]=monsters[0].a;
			for(int i=1;i<n;i++)needed_power[i]=max<ll>(needed_power[i-1],ll(monsters[i].a)-pre_sum[i-1]);
			
			while(q--){
				int b,y;ll r;cin>>b>>y>>r;
				//cerr<<"新的挑战开始，当前数据为："<<b<<' '<<y<<' '<<r<<'\n';
				if(r<=INT_MAX-y)y+=r;
				else y=INT_MAX;
				int left=-1,right=n-1,mid=n/2;//表示位于第几只怪物的右侧区间 [,)
				while(right>left+1){
					int x=(mid>=0?monsters[mid].x:INT_MIN);
					if(y<x){
						right=mid;mid=(left+right)/2;
					}
					else if(y>=x){
						left=mid;mid=(left+right)/2;
					}
					
					/*
					int left_x=(mid>=0?monsters[mid].x:INT_MIN);
					int right_x=(mid+1<n?monsters[mid+1].x:INT_MAX);
					if(y<left_x){
						right=mid-1;mid=(left+right)/2;
					}
					else if(right_x<=y){
						left=mid+1;mid=(left+right)/2;
					}
					else break;*/
					//cerr<<left_x<<' '<<y<<' '<<right_x<<' '<<left<<' '<<right<<'\n';
				}
				
				if(mid<0){cout<<b<<' ';continue;}
				left=0,right=mid;mid=(left+right)/2;
				bool all_failed=false;
				while(true){
					if(b<needed_power[mid]){
						right=mid-1;
						if(right<left){
							all_failed=true;break;
						}
						mid=(left+right)/2;
					}
					else if(b>=needed_power[mid]){
						if(right-left<=1)break;
						left=mid;mid=(left+right)/2;
					}
					//cerr<<mid<<' '<<left<<'+'<<right<<'\n';
				}
				//if(mid<0||mid>=n)return 1;
				if(all_failed)cout<<b<<' ';
				else cout<<b+pre_sum[mid]<<' ';
			}
		}
		else while(q--){//O(qn)
			int b,y;ll r;cin>>b>>y>>r;
			//cerr<<"新的挑战开始，当前数据为："<<b<<' '<<y<<' '<<r<<'\n';
			priority_queue<Monster>right;
			priority_queue<Monster,vector<Monster>,greater<Monster>>left;
			for(const auto&m:monsters)
				if(m.x>y)right.push(m);
				else left.push(m);
			bool go_right=true;
			bool failed=0;
			while(true){
				if(go_right){
					if(right.empty())break;
					Monster m=right.top();
					r-=m.x-y;y=m.x;
					//cerr<<"勇者到达了"<<y<<",当前攻击力为"<<b<<'\n';
					//cerr<<"右侧剩余"<<right.size()<<"只怪物\n";
					if(r<0)break;
					if(b>=m.a){
						failed=false;
						right.pop();
						b+=m.a;
					}else{
						if(failed)break;//两头碰壁 
						failed=true;
						go_right=false;
					}
					//cerr<<"右侧剩余"<<right.size()<<"只怪物\n";
				}else{
					if(left.empty())break;
					Monster m=left.top();
					r-=y-m.x;y=m.x;
					//cerr<<"勇者到达了"<<y<<",当前攻击力为"<<b<<'\n';
					//cerr<<"左侧剩余"<<left.size()<<"只怪物\n";
					if(r<0)break;
					if(b>=m.a){
						failed=false;
						left.pop();
						b+=m.a;
					}else{
						if(failed)break;
						failed=true;
						go_right=true;
					}
					//cerr<<"左侧剩余"<<left.size()<<"只怪物\n";
				}
			}
			cout<<b<<' '; 
		}
		cout<<'\n';
	}
}
