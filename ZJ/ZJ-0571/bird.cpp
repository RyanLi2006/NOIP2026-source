#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9+7;
ll c,T,n,p;ll res=0;
ll a[100005];
int fpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ans;
}
void check(){
	int sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	res=(res+fpow(p,sum))%MOD;
	return;
}
void dfs(int cnt,int now){
	if(cnt==n+1){
		check();
		return;
	}
	for(int i=now;i<=n;i++){
		a[cnt]=i;
		dfs(cnt+1,a[cnt]);
	}
	return;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(1,0);cout<<res<<'\n';
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
