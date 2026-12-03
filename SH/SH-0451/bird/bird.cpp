#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll N=5000+10;
const ll mod=1e9+7;
ll a[N],b[N],ans=0,n,p,od[N];
bool vis[N];
unordered_set <ull> st;
ll mpow(ll x,ll t){
	ll res=1;
	while(t!=0){
		if(t%2==1){
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		t/=2;
	}
	return res;
}
void dfs(ll x){
	if(x==n+1){
		ll sum=0,mask=0;
		for(ll i=1;i<=n;i++){
			sum+=b[i];
			mask=mask*(n+1)+b[i];
		}
		if(st.find(mask)==st.end()){
			st.insert(mask);
			ans+=mpow(p,sum);
		}
		return;
	}
	vector <ll> vec;
	for(ll i=1;i<=n;i++){
		vec.push_back(b[i]);
	}
	dfs(x+1);
	for(ll l=1;l<=od[x];l++){
		for(ll r=od[x];r<=n;r++){
			for(ll k=1;k<=n;k++){
				b[k]=vec[k-1];
			}
			for(ll k=l;k<=r;k++){
				b[k]=od[x];
			}
			dfs(x+1);
		}
	}
	for(ll k=1;k<=n;k++){
		b[k]=vec[k-1];
	}
	return;
}
void dfs2(ll x){
	if(x==n+1){
		dfs(1);
		return;
	}
	for(ll i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=true;
			od[x]=i;
			dfs2(x+1);
			vis[i]=false;
		}
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin >> c >> t;
	for(ll rd=1;rd<=t;rd++){
		cin >> n >> p;
		ans=0;
		st.clear();
		for(ll i=1;i<=n;i++){
			cin >> a[i];
			b[i]=a[i];
		}
		dfs2(1);
		cout << ans << "\n";
	}
	return 0;
}
