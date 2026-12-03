#include<bits/stdc++.h>
using namespace std;
const int N = 6e5+9;
using ll = long long;
int a[N],x[N];
int n,q;
bool vis[N];


ll gongji(ll b,int y,ll r,int le,int ri,bool ha){
	if(r <= 0) return b;
	if(ri > n || le < 0)return b;
	if(b<a[le] && b<a[ri])return b;
	ll t1 = abs(x[le]-y),t2 = abs(x[ri]-y);
	ll 	ans1 = 0 ,ans2 = 0;
	if(!vis[le] && ha == true){
		if(b >= a[le] && r - t1 >= 0){
			vis[le] = 1;
			ans1 = gongji(b+a[le],x[le],r-t1,le-1,ri,ha);
			vis[le] = 0;
		}
		else if(b < a[le] && r -t1 >= 0) {
			ha = false;
			ans1 = gongji(b+a[le],x[le],r-t1,le,ri,ha);
		}	
		else return b;
	}
	if(!vis[ri] && ha == false){
		if(b >= a[ri] && r - t2 >= 0){
			vis[ri] = 1;
			ans2 = gongji(b+a[ri],x[ri],r-t2,le,ri+1,ha);
			vis[ri] = 0;
		}
		else if(b < a[ri] && r - t2 >= 0){
			ha = true;
			ans2 = gongji(b,x[ri],r-t2,le,ri,ha);
		}
		else return b;
		
	}
	return max(ans1,ans2);
}

void solved(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int j=1;j<=q;j++){
		int y;
		ll b,r;
		cin>>b>>y>>r;
		int le=n,ri=n+1;
		for(int i=1;i<=n;i++)if(y<x[i]){
			le=i-1,ri=i;
			break;	
		}
		ll ans = gongji(b,y,r,le,ri,0);
		cout<<ans<<" ";
	}
	cout<<endl;
	return ;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solved();
	return 0;
}


