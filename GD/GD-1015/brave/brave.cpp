#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+9;
int c;
bool vis[N];
struct node{
	int s,x;//攻击力 坐标 
}a[N];
bool cmp(node a,node b){
	return a.x<b.x;//按坐标排序 
}
void solved(){
	int n,m; cin>>n>>m;//魔物的数量,挑战次数
	for(int i=1;i<=n;i++) cin>>a[i].s;
	for(int i=1;i<=n;i++) cin>>a[i].x;
	sort(a+1,a+n+1,cmp);
	while(m--){
		ll b,y,r; cin>>b>>y>>r;//挑战开始时勇者的 b攻击力 y坐标 r挑战的时长。
		bool cx=true;//true为正方向 --
		int id=0;
		ll ans=b;
		if(y>a[n].x){
			cout<<ans<<" ";
			continue;
		} 
		else if(y<a[1].x) id=1;//从第几只开始打
		else{
			for(int i=1;i<n;i++){ //---<=
				if(y>a[i].x && y<a[i+1].x){
					id=i+1;
					break;
				}
			}
		}//
		int nid=y;//人当前位置；
		int ntm=0;//当前时间 
		int jl=a[id].x-nid;//前往下一个需要的距离
		ntm+=jl;//
		while(ntm<=r){//--------------------------------
			if(id<1 || id>n) break;
			nid=a[id].x;//当前位置 
			if(ans>=a[id].s && (!vis[id])){
				ans+=a[id].s;//人胜利 
				vis[id]=true;//下次不选-- 
				if(cx) id++;
				else id--;
				ntm+=a[id].x-nid;//加上去下一个地点的时间 	
			}else if(vis[id]){
				if(cx) id++;
				else id--;
				ntm+=a[id].x-nid;
			}else{//人失败 
				//id--;//向后走
				if(cx) cx=false;//改变朝向 
				else cx=true; 
				if(cx) id++;
				else id--;
				ntm+=nid-a[id].x; 
			}
			//if(cx) id++;//向对应方向前进 
			//else id--;
		} 
		cout<<ans<<" ";
		for(int i=1;i<=n;i++) vis[i]=false;
	}
	cout<<endl;
}
int main(){
	ios::sync_with_stdio(false); cin.tie(0),cout.tie(0);
	freopen("brave2.in","r",stdin);
	//freopen("brave.out","w",stdout);
	cin>>c;
	int t; cin>>t; 
	while(t--){
		solved();
	}
	
	return 0;
}
