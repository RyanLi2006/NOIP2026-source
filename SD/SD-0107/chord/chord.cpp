#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T;
int n,m;
vector<vector<int>> a;
int ans,num;
int get_gcd(int x,int y){
	if(x<y) swap(x,y);
	if(!y) return x;
	get_gcd(y,x%y);
}
int get_lcm(int x,int y){
	return x*y/get_gcd(x,y);
}
void dfs(int u){
	if(u==a.size()){
		int x=(n+num-1)/num*num;
		int y=x-n+m;
		ans=min(ans,x*y/num);
		return;
	}
	for(auto x:a[u]){
		num*=x;
		dfs(u+1);
		num/=x;
	}
}
void solve(){
	a.clear();
	num=1;
	scanf("%lld%lld",&n,&m);
	if(n==m){
		printf("%lld\n",n);
		return;
	}
	if(n>m) swap(n,m);
	ans=4e18;
	int d=m-n;
	for(int i=2;i*i<=d;i++){
		if(d%i==0){
			int x=1;
			a.push_back(vector<int>(1,1));
			int u=a.size()-1;
			while(d%i==0){
				d/=i,x*=i;
				a.back().push_back(x);
			}
		}
	}
	if(d!=1){
		a.push_back(vector<int>(1,1));
		a.back().push_back(d);
		d=1;
	}
	dfs(0);
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--) solve();
	return 0; 
}
