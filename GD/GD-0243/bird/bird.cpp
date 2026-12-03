#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int P=1e9+7;
int n,p;
ll ans;
ll qpow(ll a,ll b){
	ll res=1;
	for(;b;b>>=1,a=a*a%P)if(b&1)res=res*a%P;
	return res;
}
set<vector<int>> st;
void dfs(const vector<int> &a){
	if(st.count(a))return;
	st.insert(a);
	int sum=0;
	for(int i:a)sum+=i;
	ans=(ans+qpow(p,sum))%P;
	for(int i=0;i<n;i++){
		auto b=a;
		for(int l=i;~l;l--){
			b[l]=i+1;
			auto c=b;
			for(int r=i;r<n;r++){
				c[r]=i+1;
				dfs(c); 
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	vector<int> a(n);
	for(int &i:a)cin>>i;
	ans=0;
	dfs(a);
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
