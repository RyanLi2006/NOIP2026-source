#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010;
const int mod=1e9+7;
ll C,T,n,p,ans;
ll a[N],dp[N][N];
ll ksm(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1){
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return res;
}
ll mx;
vector<ll> now;
void dfs(ll dep){
	mx=max(mx,dep);
	if(dep==n+1){
		for(int i=0;i<now.size();i++){
			if(now[i]==0&&a[i+1]!=0)return;
		}
		for(int i=0;i<now.size()-1;i++){
			if(now[i]>now[i+1]&&now[i+1]!=a[i+2])return;
		}
		ll sum=0;
		for(int i=0;i<now.size();i++){
			sum+=now[i];
		}
		ans=(ans+ksm(p,sum))%mod;
		return;
	}
	for(int i=0;i<=n;i++){
		now.push_back(i);
		dfs(dep+1);
		now.pop_back();
	}
}
void solve0(){
	ans=0;
	now.clear();
	mx=0;
	dfs(1);
	cout<<ans<<'\n';
}
void solveA(){
	
}
void solveB(){
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=6){
		solve0();
		return;
	}
	if(C==3){
		solveA();
		return;
	}
	if(C==4||C==5||C==10||C==12||C==13||C==20||C==21){
		solveB();
		return;
	}
}
int main(){
	freopen("bird1.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
