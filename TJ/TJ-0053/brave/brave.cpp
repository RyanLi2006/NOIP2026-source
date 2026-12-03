#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const LL N=600005;

LL n,q;
LL b,y,t,y_max,y_min;
LL ans;

bool flag=true;
struct node{
	//魔物
	LL a,x;//攻击力 坐标 
	bool flag;//存活状态 
}m[N];

void init(){
	cin>>n>>q;
	for(LL i=1;i<=n;i++) cin>>m[i].a;
	for(LL i=1;i<=n;i++) cin>>m[i].x;
	n++;
	m[0].x=-1e16;
	m[0].a=LLONG_MAX;
	m[n].x=1e16;
	m[n].a=LLONG_MAX;
	return ;
}

void init2(){
	for(int i=0;i<=n;i++) m[i].flag=true;
	return ;
}

LL id_tmp;
void dfs(LL tmp,LL y,LL t,LL dr,LL id){
	//cout<<"y:"<<y<<" "<<tmp<<" "<<t<<endl;
	if(dr==1){
		for(int i=id-1;i>=0;i--){
			if(m[i].flag==true) {
				id_tmp=i;
				break;
			}
		}
		for(int i=id;i<=n;i++) {
			if(m[i].flag==true) {
				id=i;
				break;
			}
		}
		if((tmp<m[id].a && tmp<m[id_tmp].a) || (y-m[id_tmp].x>t && m[id].x-y>t)){
			ans=tmp;
			return ;
		}
	}
	else {
		for(int i=id+1;i<=n;i++) {
			if(m[i].flag==true) {
				id_tmp=i;
				break;
			}
		}
		for(int i=id;i>=0;i--){
			if(m[i].flag==true) {
				id=i;
				break;
			}
		}
		if((tmp<m[id].a && tmp<m[id_tmp].a) || (m[id_tmp].x-y>t && y-m[id].x>t)){
			ans=tmp;
			return ;
		}
	}
	if(dr==1) {
		//向右边走
		if(m[id].x-y<=t){//能去 
			
			if(tmp>=m[id].a){//能打
				m[id].flag=false;
				dfs(tmp+m[id].a,m[id].x,t-(m[id].x-y),dr,id+1);
				//m[id].flag=true;
			}
			else {//不能打，就反向 
				dfs(tmp,m[id].x,t-(m[id].x-y),-dr,id-1);
			}
		}
		else{//去不了，就输出答案
			ans=tmp;
			return ;
		}
	}
	else {
		//向左边走
		if(y-m[id].x<=t){//能去 
			if(tmp>=m[id].a){//能打
				m[id].flag=false;
				dfs(tmp+m[id].a,m[id].x,t-(y-m[id].x),dr,id-1);
				//m[id].flag=true;
			}
			else {//不能打，就反向 
				dfs(tmp,m[id].x,t-(y-m[id].x),-dr,id+1);
			}
		}
		else{//去不了，就输出答案
			ans=tmp;
			return ;
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	LL C,T;
	cin>>C>>T;
	while(T--){
		int id;
		init();
		for(LL i=1;i<=q;i++) {
			init2();
			cin>>b>>y>>t;//攻击力 坐标 时长 
			LL l=0,r=n,mid;
			while(l<=r){//最大值最小 
				mid=(l+r)/2;
				if(m[mid].x>=y){
					r=mid-1;
					id=mid;
				}
				else l=mid+1;
			}
			dfs(b,y,t,1,id);
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
