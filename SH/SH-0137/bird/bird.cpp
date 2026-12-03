#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define down(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
typedef long long ll;
typedef unsigned long long ull;
void file(){
	 freopen("bird.in","r",stdin);
	 freopen("bird.out","w",stdout);
}
const ll MOD=1e9+7;
const ll N=5009;
ll c,T,n,p,a[N];
ll res[N],vst[N];
ll ans=0; 
void init(){
	ans=0;
}//多测不清空，爆零两行泪 
void input(){
	cin>>n>>p;
	rep(i,1,n)cin>>a[i];
}
bool all_0(){
	rep(i,1,n)if(res[i]!=0)return 0;
	return 1;
}
bool OK(){
	if(all_0())return 1;
	bool flag=0;
	rep(i,1,n)if(res[i]==i)flag=1;
	if(flag==0)return 0;
	rep(i,1,n)
		if(res[i]==0)
			rep(i,1,n)if(res[i]==i)return 0;
	return 1;
}
ll qkpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)(res*=a)%=MOD,b--;
		b/=2,(a*=a)%=MOD; 
	}
	return res;
}
void dfs(ll now){
	if(now==n+1){
		rep(i,1,n)vst[i]=0;
		if(!OK())return; 
		ll sum=0;
		rep(i,1,n)(sum+=res[i])%=MOD;
//		cout<<endl<<"sum="<<sum<<endl;
		(ans+=qkpow(p,sum))%=MOD;
		return;
	}
	rep(i,0,n){
		if(a[now]!=0&&i==0)continue;
		res[now]=i;
		dfs(now+1);
	}
}
void solve(){
	dfs(1);
	cout<<ans<<endl;
}
int main(){
	file();
	cin>>c>>T;
	rep(i,1,T){
		init();
		input();
		solve();
	}
	return 0;
}

