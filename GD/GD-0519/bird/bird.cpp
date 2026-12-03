#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=2005;
const int mod=1e9+7;
int n,p;
int a[maxn];
map<string,int>mp;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=a*res%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
ll get(string s){
	ll res=0;
	for(int i=0;i<n;i++){
//		cout<<int(s[i])<<' ';
		res+=int(s[i]);
	}
//	cout<<'\n';
	return qpow(p,res);
}
ll ans=0;
void dfs(string s){
	if(mp[s])return;
	mp[s]=1;
	ans=(ans+get(s))%mod;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				string tmp=s;
				for(int k=l;k<=r;k++){
					tmp[k-1]=i;
				}
				dfs(tmp);
			}
		}
	} 
}
void solve(){
	cin>>n>>p;
	string s="";
	mp.clear();
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s+=a[i];
	}
	ans=0;
	dfs(s);
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}

	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
