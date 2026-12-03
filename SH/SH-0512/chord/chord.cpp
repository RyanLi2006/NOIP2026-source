#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans;
pair<int,int> cnt[100005];
map<int,int> mp;
void dfs(int dep,int val){
	if(dep>mp.size()){
		if(val<ans&&val>=a) ans=val;
		return ;
	}
	for(int i=0;i<=cnt[dep].second;i++,val*=cnt[dep].first)
		dfs(dep+1,val);
	return ;
}
signed main(){
	//ios::sync_with_stdio(0);
	//cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b); 
		mp.clear();
		ans=1000000000;
		int k=b-a;
		for(int i=2;i*i<=k;i++) while(k%i==0) k/=i,mp[i]++;
		if(k>1) mp[k]++;
		int i=0;
		for(auto it:mp){
			cnt[++i]=it;
		}
		dfs(1,1);
		if(ans==1000000000){
			int u=b-a,v=(a+u-1)/u*u;
			cout<<(v*(u+v)/__gcd(v,u+v))<<'\n';
		}else cout<<(ans*(ans+b-a)/__gcd(ans,ans+b-a))<<'\n';
	} 
}
