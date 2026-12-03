#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010;
int a[N],x[N];
int b,y,r;
struct node{
	int x,id;
	bool operator <(const node&cmp)const{
		return x<cmp.x;
	}
};
set<node>st;
node f_la(int x){
	auto op=st.lower_bound({x,0});
	if(op==st.begin())return {0,-1};
	return *(--op);
}
node f_nx(int x){
	auto op=st.upper_bound({x,0});
	if(op==st.end())return {0,-1};
	return *op;
}
int to_front(){
	while(true){
		node now=f_nx(y);
		if(now.id==-1)return 1;
		if(now.x-y>r){
			return 1;
		}
		r-=now.x-y;y=now.x;
		if(b>=a[now.id]){
			//该语句前不能用f_nx和f_la了 
			st.erase(now);
			b+=a[now.id];
		}
		else return 2;
	}
	return 0;
}
int to_back(){
	while(true){
		node now=f_la(y);
		if(now.id==-1)return 1;
		if(y-now.x>r){
			return 1;
		}
		r-=y-now.x;y=now.x;
		if(b>=a[now.id]){
			st.erase(now);
			b+=a[now.id];
		}
		else return 2;
	}
	return 0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			st.clear();
			for(int j=1;j<=n;j++){
				st.insert({x[j],j});
			}
			//b勇者是攻击力，y是勇者坐标，r是挑战时长 
			cin>>b>>y>>r;
			while(true){
				//1表示时间结束或永远往右走 
				int f1=to_front();
				if(f1==1)break;
				node la=f_la(y);
				if(la.id==-1 or a[la.id]>b){
					break;
				} 
				int f2=to_back();
				if(f2==1)break;
				node nx=f_nx(y);
				if(nx.id==-1 or a[nx.id]>b){
					break;
				}
			} 
			cout<<b<<" ";
		}
		cout<<endl;
	}
	
	return 0;
} 
