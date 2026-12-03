#include<bits/stdc++.h>
using namespace std;
const int P=1000000007;
int n,ans,p,f[123];
unordered_map<long long,int> mp;
long long h(vector<int>& a){
	long long ret=0;
	for(int i=1;i<=n;++i){
		ret=ret*(n+1)+a[i];
	}
	return ret;
}
int cal(vector<int>& a){
	int s=0;
	for(int i=1;i<=n;++i) s+=a[i];
	return f[s];
}
void dfs(vector<int>& a){
	long long t=h(a);
	if(mp[t]) return;
	mp[t]=1,(ans+=cal(a))%=P;
	for(int l=1;l<=n;++l){
		for(int r=l;r<=n;++r){
			vector<int> b=a;
			for(int x=l;x<=r;++x){
				for(int i=l;i<=r;++i) b[i]=x;
				dfs(b);
			}
		}
	}
}
vector<int> a;
void solve(){
	cin>>n>>p,ans=0;
	a.resize(n+1);
	f[0]=1;
	for(int i=1;i<=n*n;++i) f[i]=1ll*f[i-1]*p%P;
	for(int i=1;i<=n;++i) cin>>a[i];
	dfs(a);
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}

