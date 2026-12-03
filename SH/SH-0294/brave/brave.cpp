#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
 
int a[N],x[N];
int c,t;
int n,q;
int b,y,r;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		unordered_map<int,int> mp;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		//预处理找魔物左右最大端点
		//左右端点用来给暴力剪枝 
		int left=INT_MAX,right=-INT_MAX;
		for(int i=1;i<=n;i++){
			left=min(left,x[i]);
			right=max(right,x[i]);
		}
		while(q--){ 
			for(int i=1;i<=n;i++){
				if(a[i]==0) mp[x[i]]=-1;
				else mp[x[i]]=a[i];
			}
			//攻击力为零时，存-1 
			//mp内是0时，则代表这个位置是空
			cin>>b>>y>>r;
			//开始暴力
			int dir=1;//1:正方向 2:负方向
			int lost=0;//输掉的次数(输掉两次就会一直输) 
			while(r>0){
				r-=1;
				y+=dir;
				if(dir==1 && y>right) break;
				if(dir==-1 && y<left) break;
				if(mp[y]==0) continue;
				if(b>=mp[y]){
					b+=mp[y];
					lost==0;
					mp[y]=0;
				}else{
					dir=-dir;
					lost+=1;
					if(lost==2) break;
				}
			} 
			cout<<b<<" ";
		}
		cout<<'\n';
	}

	return 0;
}

