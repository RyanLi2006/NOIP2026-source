#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=20;
const ll mod=1e9+7,base=131;
int c,t,n,a[N],ns[N];
ll ans,p;
map<ull,int>mp;
ll qpow(ll s,int k){
	ll res=1;
	while(k){
		if(k&1)res=res*s%mod;
		s=s*s%mod;
		k>>=1; 
	}
	return res;
}
ull hash(int s[]){
	ull res=0;
	for(int i=1;i<=n;i++)res=res*base+s[i];
	return res;
}
void dfs(int s[]){
	if(mp.find(hash(s))!=mp.end())return;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=s[i];
//		cout<<s[i]<<" ";	
	}
//	cout<<"\n";
	ans=(ans+qpow(p,sum))%mod;
	mp[hash(s)]=1;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=1;k<=n;k++)ns[k]=s[k];
				for(int k=l;k<=r;k++)ns[k]=i;
//				cout<<"! "<<l<<" "<<r<<" "<<i<<"\n";
				dfs(ns);
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		mp.clear();
		ans=0;
		dfs(a);
		cout<<ans<<"\n";
	}
	return 0;
}
