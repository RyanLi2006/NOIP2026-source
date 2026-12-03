#include<bits/stdc++.h>
#define int long long
#define eb emplace_back
#define fir first
#define sec second
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
int O,T,n,p,a[N],ans;
map<vector<int>,int>mp;
inline int quick_pow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
inline void dfs(vector<int>rec){
	vector<int>tmp;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			for(int k=i;k<=j;k++){
				tmp=rec;
				for(int l=i;l<=j;l++){
					tmp[l]=k;
				}
				if(mp.find(tmp)==mp.end()){
					mp[tmp]=1;
					dfs(tmp);
				}
			}
		}
	}
}
inline void solve(){
	cin>>n>>p;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	mp.clear();
	vector<int>rec;
	rec.eb(0);
	for(int i=1;i<=n;i++){
		rec.eb(a[i]);
	}
	mp[rec]=1;
	dfs(rec);
	for(auto it:mp){
		vector<int>tmp=it.fir;
		int gg=0;
		for(int l=1;l<=n;l++){
			gg+=tmp[l];
		}
		ans+=quick_pow(p,gg);
		if(ans>=mod)ans-=mod;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>O>>T;
	while(T--){
		solve();
	}
} 
/*
11:48 8pts
*/