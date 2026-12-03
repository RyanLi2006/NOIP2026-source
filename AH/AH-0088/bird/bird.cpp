#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N = 5e3+5;
const int mod = 1e9+7;
string p;
map<string,int>mp;
ll a[10],n,pi;
ll qpow(ll a,ll b){
	if(b==0)return 1ll;
	if(b&1)return a*qpow(a,b-1)%mod;
	ll k=qpow(a,b>>1);
	return k*k%mod;
}
string ch(){
	string s=" ";
	for(int i=1;i<=n;i++)
		s+=char(a[i]+'0');
	return s;
}
ll sum(string s){
	ll p=0;
	for(auto i:s)
		if(isdigit(i))p=(p+i-'0')%mod;
	return p;
}
void dfs(string s){
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				p=s;
				for(int q=l;q<=r;q++){
					p[q]=char(i+'0');
				}
				if(mp.count(p))continue;
				mp[p]++;
				dfs(p);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>pi;
		mp.clear();
		ll ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		mp[ch()]++;
		dfs(ch());
		for(auto i:mp){
			
			ans=(ans+qpow(pi%mod,sum(i.first)))%mod;
	//		cout<<i.first<<' ';
		}
		cout<<ans<<'\n';
	}
	return 0;
}
