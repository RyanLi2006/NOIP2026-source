#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e3+10,MOD=1e9+7;
int c,t,n,p;
ll a[N];
ll ksm(ll a,ll b,ll c){
	ll res=1;
	while(b){
		if(b&1) res=res*a%c;
		a=a*a%c;b>>=1;
	}
	return res;
}
ll ans;
set<vector<int>> st;
vector<int> b;
void dfs(int i){
	if(i>n){
		st.insert(b);
		return ;
	}
	dfs(i+1);
	for(int l=1;l<=i;l++){
		for(int r=i;r<=n;r++){
			for(int k=l;k<=r;k++) b[i]=k;
			dfs(i+1);
		} 
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		st.clear();
		b.clear();
		ans=0;
		cin >> n >> p;
		b.push_back(0);
		for(int i=1;i<=n;i++) cin >> a[i],b.push_back(a[i]);
		dfs(1);
		for(auto x:st){
			ll sum=1;
			for(int y:x) sum=sum*ksm(p,y,MOD)%MOD;
			ans+=sum;
		}
		cout << ans << '\n';
	}
	return 0;
} 
