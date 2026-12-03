#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
const int mx=1e9;
const int mn=-1e9;
#define int long long
int t,c;
int n,q;
struct p{
	int x,hp;
}a[N];
void solve(){
	bool vis[N];
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].hp;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i].x;
	}
	queue<int>ans;
	//
	while(q--){
		
		int b,y,r;
		cin>>b>>y>>r;
		if(a[n].x<=y){
			ans.push(b);
			continue;
		}
		int id=0;
		for(int i=1;i<=n;i++){
			if(a[i].x>y){
				id=i;
				break;
			}
		}
		int pos=1;
		int cnt=0;
		int dir=N;
		while(1){
			
			if(dir==b){
				cnt++;
			}
			else{
				cnt=0;
			}
			dir=b;
			if(cnt>=2){
				break;
			}
			for(int i=0;i<N-2;i++){
				vis[i]=1;
			}
//			cout<<id<<" "<<r<<" "<<y<<" "<<b<<" "<<pos<<endl;
			if(pos==1){
				while(!vis[id]){
					id++;
				}
				r-=abs(a[id].x-y);
				y=a[id].x;
			}
			else{
				while(!vis[id]){
					id--;
				}
				r-=abs(a[id].x-y);
				y=a[id].x;
			}
			if(r<0){
			//	ans.push(b);
				break;
			}
			if(pos==1){
				if(a[id].hp>b){
					pos=-1;
					id--;
				}
				else{
					b+=a[id].hp;
					vis[id]=0;
					id++;
				}
			}
			else{
				if(a[id].hp>b){
					pos=1;
					id++;
				}
				else{
					b+=a[id].hp;
					vis[id]=0;
					id--;
				}
			}
			if(id>n){
				break;
			}
		}
		
		//cout<<b<<" ";
		ans.push(b);
	//	cout<<ans.size()<<"\n";
		continue;
	}
	//cout<<ans.size()<<endl;
	while(!ans.empty()){
		cout<<ans.front()<<" ";
		ans.pop();
	}
	cout<<"\n";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
