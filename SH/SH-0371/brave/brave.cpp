#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
using ll=long long;
const ll N=5e5+5;
ll a[N],b[N],f[N];//攻击力，坐标 
inline void solve(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	} 
	for(int i=1;i<=n;i++){
		cin>>b[i];
	}
	b[0]=-1e18,b[n+1]=1e18;
	while(q--){
		memset(f,0,sizeof f);
		ll nv,dx,tim;cin>>nv>>dx>>tim;//角色攻击力，角色起始位置，角色挑战时间
		//bool f=false;判断是否在某两点之间来回移动，优化 
		ll pos=dx,nowv=nv; //实时更新坐标和攻击力 
		ll dir=1;//当前走的方向，1右0左 
		int pos3=lower_bound(b+1,b+1+n,pos)-b;
		if(pos==b[pos3]){//起点在某一关，打过了就做标识 
			if(nowv>=a[pos3]){
				nowv+=a[pos3];
				f[pos3]=1;
			}
			else dir=0;
		}
		//可能来回走要将关卡做标识 
		while(tim){//当还有时间
			int pos1=lower_bound(b+1,b+1+n,pos)-b;//当前所在点最靠近的右边的关卡 
			int rpos=pos1,lpos=pos1-1;
			while(f[rpos]) rpos++;
			while(f[lpos]) lpos--;
			if(nowv<a[rpos]&&nowv<a[lpos]) break;//被没打的两关夹在中间 
			if(dir==1){//如果朝向右 
				//找到第一个坐标大于等于当前角色位置的关 
				ll newpos=lower_bound(b+1,b+1+n,pos)-b;
				while(f[newpos]) newpos++;
				//判断能否走到那里
				if(tim>=b[newpos]-pos){
					tim-=b[newpos]-pos;//能走到
					pos=b[newpos];//走过去 
				}
				else break;//走不到
				if(nowv>=a[newpos]){
					nowv+=a[newpos];//如果能打过
					f[newpos]=1;
				}
				else dir=0;
			} 
			else{//如果朝向左 
				ll npos=lower_bound(b+1,b+1+n,pos)-b-1;//找到在当前位置左边的第一关 
				while(f[npos]) npos--;
				if(tim>=pos-b[npos]){
					tim-=pos-b[npos];//能走到
					pos=b[npos];//走过去 
				}
				else break;//走不到
				if(nowv>=a[npos]) nowv+=a[npos];//如果能打过
				else dir=1;
			}
		}	
		cout<<nowv<<" ";
	}
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); 
	int c,T;cin>>c>>T;
	while(T--){
		solve();
		cout<<endl;
	}
	return 0;
} 
