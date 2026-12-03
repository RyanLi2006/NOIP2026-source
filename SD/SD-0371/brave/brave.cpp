#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T,N,Q,a[5000005],x[5000005],b,y,r,d;
ll nb,ny,nr;//现在攻击力，现在坐标，现在时间 
bool wp,wq;
ll dfs(ll p,ll q,ll b,ll y,ll r,ll d){
//	当前状态下，最终攻击力是多少。yp表示当前的位置相当于几号怪物
	
//	cout<<"dfs("<<p<<" "<<q<<" "<<b<<" "<<y<<" "<<r<<" "<<d<<")"<<endl;
	
	if((!wp)&&(!wq)){//一直没有打死怪物 
		return b;
	}
	if(r==0){
//		cout<<"!";
		return b;
	}
	if(d==1){
		if(q==N+1){
//			cout<<q<<" "<<N+1;
//			cout<<"$";
			return b;
		}
		if(x[q]-x[y]>r){
//			cout<<"!";
			return b;
		}
		if(b>=a[q]){
//			b+=a[q];
//			y=q;
//			q++;
			wq=true;
			return dfs(p,q+1,b+a[q],q,r-(x[q]-x[y]),1);
		}
		else{
			wq=false;
			return dfs(p,q,b,q,r-(x[q]-x[y]),0);
		}
	}
	else{//d==0
		if(p==0){
//			cout<<"#";
			return b;
		}
		if(x[y]-x[p]>r){
//			cout<<"@";
			return b;
		}
		if(b>=a[p]){
//			b+=a[q];
//			y=q;
//			q++;
			wp=true;
			return dfs(p-1,q,b+a[p],p,r-(x[y]-x[p]),0);
		}
		else{
			wp=false;
			return dfs(p,q,b,p,r-(x[y]-x[p]),1);
		}
	}
	return 0;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>N>>Q;
//		cout<<N<<Q;
		for(ll i=1;i<=N;i++){
			cin>>a[i];
		}
		for(ll i=1;i<=N;i++){
			cin>>x[i];
		}
		x[0]=-1e18-1;
		x[N+1]=1e18+1;
		for(ll opq=1;opq<=Q;opq++){
//			cout<<"opq="<<opq<<" ";
			cin>>b>>y>>r;//攻击力 坐标 时间
			d=1;//方向1右0左
			ll p=0,q=1,ny0;//指针 
			while(x[q]<y){
				p++;
				q++;
			}
			if(x[q]-y>r){
				cout<<b<<" ";
				continue;
			}
			r-=(x[q]-y);
			if(b>=a[q]){
				b+=a[q];
				ny0=q;
				q++;
			}
			else{
				ny0=q;
				d=0;
			}
			wp=true;
			wq=true;
			cout<<dfs(p,q,b,ny0,r,d)<<" ";
		}
		cout<<endl;
	}
	
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
/*
3 1
17 12 100 4

*/
