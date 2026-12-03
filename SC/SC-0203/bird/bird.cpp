#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5000+10,inf=1e9+10,mod=1e9+7;

ll n,p,ans;
ll a[N],b[N],c[N][N];
vector<array<ll,3>> st;
set<vector<ll>>se;
ll pw(ll x,ll y){
	ll res=1;
	while(y){
		if(y%2) res=res*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return res;
}
void dfs(ll x){
	if(x>n){
		vector<ll> t(n+1,0);
		for(int i=1;i<=n;i++){
			t[i]=a[i];
		}
		for(int i=0;i<n;i++){
			auto tmp=st[i];
			ll id=tmp[0],l=tmp[1],r=tmp[2];
//			cout<<id<<":"<<l<<" "<<r<<"\n";
			for(int j=l;j<=r;j++) t[j]=id;
		}
		t[0]=0;
		if(se.find(t)!=se.end()){
			return;
		}
		se.insert(t);
		ll s=0;
		for(int i=1;i<=n;i++) s+=t[i];
		ans+=pw(p,s);
//		cout<<p<<" "<<s<<" "<<ans<<"\n";
		ans%=mod;
		return;
	}
	for(int i=1;i<=n;i++){
		if(b[i]) continue;
		b[i]=1;
		st.push_back({i,0,0});
		dfs(x+1);
		st.pop_back();
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				st.push_back({i,l,r});
//				cout<<i<<":"<<l<<" "<<r<<"\n";
				dfs(x+1);
				st.pop_back();
			}
		}
		b[i]=0;
	}
}
void s1(){
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=n;j++){
//			c[i][j]=c[i-1][j]+(a[i]!=j);
//		}
//	}
ll ans=1;
	for(int i=1;i<=n;i++){
		ans=ans*i%mod;
	}
	cout<<ans<<"\n";
}
void solve(){
	cin>>n>>p;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(n<=6) {
		dfs(1);
		cout<<ans<<"\n";
//		cerr<<ans<<"\n";
		return;
	}
	if(p==1){
		s1();
		return;
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int op,t=1;
	cin>>op>>t;
	while(t--){
		solve();
	}
	return 0;
}