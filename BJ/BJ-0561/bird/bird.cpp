#include<bits/stdc++.h>
using namespace std;
const int N=5000+10;
const int mod=1e9+7;
typedef long long ll;
int c,T,n,a[N];
ll ans,p;
map<string,int> h;
int get(){
	int num=0;
	for(int i=1;i<=n;i++){
		num*=10;
		num+=a[i];
	}
	return num;
}
ll qpow(ll x,ll b){
	ll res=1;
	while(b){
		if(b&1) res=(res*x)%mod;
		b>>=1;
		x=(x*x)%mod;
	}
	return res;
}
ll calc(string s){
	int sum=0;
	for(int i=0;i<s.size();i++) sum+=s[i]-'0';
	return qpow(p,sum)%mod;
}
void dfs(string x){
	if(h[x]) return ;
	cout<<x<<'\n';
	h[x]=1;
	ans=(ans+calc(x))%mod;
	string s=x;
	for(int i=0;i<n;i++){
		for(int l=i;l>=0;l--){
			for(int r=i;r<n;r++){
				for(int j=l;j<=r;j++) s[j]=(i+1)+'0';
				dfs(s);
				s=x;
			}
		}
	}
}
void solve(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	string st=to_string(get());
	while(st.size()<n) st="0"+st;
	dfs(st);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
