#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
ll n,q,b,y,r,ans; 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio;
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		vector<ll>a(n+1);
		vector<ll>x(n+1);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			ans=b;
			ll id1=upper_bound(x.begin()+1,x.end(),y)-x.begin();
			vector<bool>vis(n+1,0);
			int d=1;
			int cnt=0,dc=0,nc=0;
			while(r>0){
				if(id1>n||id1<1) break;
				if(a[id1]<=ans){
					r=r-(x[id1]-y);
					if(vis[id1]==0&&r>=0) {
						cnt++,nc++;
						ans+=a[id1];
						vis[id1]=1;
					}
					y=x[id1];
					if(d==1) id1++;
					else id1--;
				}
				else{
					dc++;
					d=d^1;
					if(d==1)id1++;
					else id1--;
				}
				if(dc>1&&cnt==0) break;
				cnt=0;
				if(nc==n) break;
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
}
//#include<bits/stdc++.h>
//using namespace std;
//using ll=long long;
//int c,t,re;
//ll n,q,b,y,r,nb,ny,nr; 
//void solve1(){
//	re=0;
//	ll ans=b;
//	ll id1=upper_bound(x.begin()+1,x.end(),y)-x.begin();
//	ll id2=upper_bound(x.begin()+1,x.end(),y+r)-x.begin()-1;
//	if(id2<id1){
//		re=1;
//	}
//	if(id2==id1){
//		if(x[id1]<=y) ans+=a[id1]<<" ";
//		re=1;
//	}
//	ll k=log2(id2-id1);
//	ll mx=max(st[id1][k],st[id2-(1<<k)+1][k]);
//	if(mx<=b){//不用返回 
//		ans+=pre[id2]-pre[id1-1];
//		re=0;
//	}
//	else{//可能要返回 
//		ll nk=k;
//		int t1=0;
//		for(;nk>=0;nk--){//找到第一个比他大的位置 
//			ll mx=st[id1][nk];
//			if(ans>=mx){
//				ans+=pre[id1+(1<<nk)-1]-pre[id1-1];
//				t1=1,r-=(1<<nk),y=x[id1+(1<<nk)-1],id1=id1+(1<<nk);
//				break;
//			} 
//		}
//		while(t1){//一直找直到不能再前进 
//			t1=0; 
//			if(id1>n) {//不用返回 
//				re=0;
//				break;
//			}
//			id2=upper_bound(x.begin()+1,x.end(),y+r)-x.begin()-1;
//			ll nk=log2(id2-id1);
//			mx=max(st[id1][nk],st[id2-(1<<nk)+1][nk]);
//			if(mx<=ans){//不用返回 
//				ans+=pre[id2]-pre[id1-1];
//				re=0;
//				break;
//			}
//			for(;nk>=0;nk--){//找到第一个比他大的位置 
//				ll mx=st[id1][nk];
//				if(ans>=mx){
//					ans+=pre[id1+(1<<nk)-1]-pre[id1-1];
//					t1=1,r-=(1<<nk),y=x[id1+(1<<nk)-1],id1=id1+(1<<nk);
//					break;
//				} 
//			}
//			if(nk==0&&t==0){
//				break;
//				re=1;
//			}
//		}
//	}
//}
//void slve2(){
//	re=0;
//	if(r<=0) continue;
//	id1=upper_bound(x.begin()+1,x.end(),y)-x.begin()-1;
//	id2=upper_bound(x.begin()+1,x.end(),y-r)-x.begin();
//	if(id2>id1){
//		cout<<ans<<" ";
//		continue;
//	}
//	if(id2==id1){
//		if(x[id1]<=y) ans+=ans+a[id1];
//		re=1;
//	}
//	if(re!=1){
//		k=log2(id1-id2);
//		ll mx=max(st[id2][k],st[id1-(1<<k)+1][k]);
//		if(mx<=ans){//不用返回 
//			ans+=pre[id1]-pre[id2-1];
//			re=0;
//		}
//		else{//可能要返回 
//			ll nk=k;
//			int t1=0;
//			for(;nk>=0;nk--){//找到第一个比他大的位置 
//				ll mx=st[id1-(1<<nk)+1][nk];
//				if(ans>=mx){
//					ans+=pre[id1]-pre[id1-(1<<nk)];
//					t1=1,r-=(1<<nk),y=x[id1-(1<<nk)+1],id1=id1-(1<<nk)+1;
//					break;
//				} 
//		}
//		while(t1){//一直找直到不能再前进 
//			t1=0; 
//			if(id1>n) break;//不用返回 
//			id2=upper_bound(x.begin()+1,x.end(),y-r)-x.begin();
//			ll nk=log2(id1-id2);
//			mx=max(st[id2][nk],st[id1-(1<<nk)+1][nk]);
//			if(mx<=b){//不用返回 
//				ans+=pre[id1]-pre[id2-1];
//				break;
//			}
//			for(;nk>=0;nk--){//找到第一个比他大的位置 
//				ll mx=st[id1-(1<<nk)+1][nk];
//				if(ans>=mx){
//					ans+=pre[id1]-pre[id1-(1<<nk)];
//					t1=1,r-=(1<<nk),y=x[id1-(1<<nk)+1],id1=id1-(1<<nk)+1;
//					break;
//				} 
//			}
//			if(nk==0&&t==0){
//				break;
//				re=1;
//			}
//		}
//	}
//	
//	}
//}
//int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
//	cin>>c>>t;
//	while(t--){
//		vector<ll>a(n+1);
//		vector<ll>x(n+1);
//		vector<ll>pre(n+1);
//		vector<vector<ll>>st(n+1,vector<ll>(25,0));
//		for(int i=1;i<=n;i++){
//			cin>>a[i];
//		}
//		for(int i=1;i<=n;i++){
//			cin>>x[i];
//		}
//		for(int i=1;i<=n;i++){
//			st[i][0]=a[i];
//		}
//		for(int k=1;(1<<k)<=n;k++){
//			for(int i=1;i+(1<<k)-1<=n;i++){
//				st[i][k]=max(st[i][k-1],st[i+(1<<(k-1))][k-1]);
//			}
//		}
//		for(int i=1;i<=n;i++){
//			pre[i]=pre[i-1]+a[i];
//		}
//		while(q--){
//			cin>>b>>y>>r;
//			nb=b,ny=y,nr=r;
//			re=1;
//			int cnt=1;
//			while(r1){
//				if(cnt%2==1){
//					solve1();
//					r-=y-ny;
//					y=ny;
//				}
//				else{
//					r-=ny-y;
//					y=ny;
//					solve2();
//				}
//				cnt++;
//			}					
//	}
//	return 0;
//}
