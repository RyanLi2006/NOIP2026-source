#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N(5005);
const int mod(1e9+7);
int Testcase;
int n,p,a[N];
ll ksm(int a,int b){
	ll res(1); a%=mod;
	for(;b;b>>=1,a=1ll*a*a%mod) if(b&1) res=res*a%mod;
	return res;
}
void add(ll &x,ll y){
	x=(x+mod)%mod; y=(y+mod)%mod;
	x=(x+y)%mod; 
}
ll ans;
int b[N];
int ban[N];
bool check(){
	bool flag1(true),flag2(true);
	for(int i(1);i<=n;++i){
		flag1&=(i==b[i]);
		flag2&=(a[i]==b[i]);
	}
	if(flag1 || flag2) return true;
	for(int i(1);i<=n;++i){
		if(a[i]==b[i] && b[i]!=i) ban[i]=1;
		else if(b[i]==0) ban[i]=1;
		else ban[i]=0;
	}
	int lst(1);
	for(int i(1);i<=n;++i){
		if(ban[i]==1){
			for(int j(lst);j<i;++j) if(b[j]<lst || b[j]>=i) return false;
			lst=i+1;
		}
	}
	for(int i(lst);i<=n;++i){
		if(b[i]<lst || b[i]>n) return false;
	}
	return true;
}
void dfs(int now){
	if(now==n+1){
		if(check()){
			ll s(0);
			for(int i(1);i<=n;++i) s+=b[i];
			add(ans,ksm(p,s));
		}return ;
	}
	if(a[now]==0){
		for(int i(0);i<=n;++i){
			b[now]=i;
			dfs(now+1);
			b[now]=0; 
		}
	}else{
		for(int i(1);i<=n;++i){
			b[now]=i;
			dfs(now+1);
			b[now]=0;
		}
	}
}
void sol(){
	cin>>n>>p;
	for(int i(1);i<=n;++i){
		cin>>a[i];
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T; cin>>Testcase>>T;
	for(;T;--T) sol();
	return 0;
}
