#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5;
ll n,q;
ll a[N+5],x[N+5],b,y,r;
bool vis[N+5];
bool over(int fx){
	ll it=lower_bound(x+1,x+n+1,y)-x;
	if(it==1){
		if(fx==-1) return true;
		else{
			if(a[1]>b) return true;
		}
	}
	else if(it==n+1){
		if(fx==1) return true;
		else{
			if(a[n]>b) return true;
		}
	}
	else{
		if(a[it]>b&&a[it-1]>b){
			//cout<<"AC"<<"\n";
			return true;
		}
	}
	bool ok=true;
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			ok=false;
			break;
		}
	}
	if(ok) return true;
	return false;
}
void dfs(ll t,int fx){
	if(t<=0||over(fx)) return;
	y+=fx;
	t--;
	ll it=lower_bound(x+1,x+n+1,y)-x;
//	cout<<t<<" "<<y<<" "<<fx<<" "<<it<<" "<<b<<"\n";
	if(x[it]==y&&!vis[it]){
		if(b>=a[it]){
			b+=a[it];
			vis[it]=true;
			dfs(t,fx);
		}
		else{
			fx=-fx;
			dfs(t,fx);
		}
	}
	else{
		if(fx==1){
			if(it==n+1) return;
			t-=(x[it]-y-1);
			y=x[it]-1;
			dfs(t,fx);
		}
		else if(fx==-1){
			if(it==1) return;
			t-=(y-x[it-1]-1);
			y=x[it-1]+1;
			//cout<<t<<" "<<y<<"\n";
			dfs(t,fx);
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		} 
		sort(x+1,x+n+1);
		while(q--){
			memset(vis,false,sizeof(vis));
			cin>>b>>y>>r;
			dfs(r,1);
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
//好像有点发烧了 好难崩啊
//老大我们真的要这样打NOIP吗 
//？为什么我第三个大样例输出了滚木 
