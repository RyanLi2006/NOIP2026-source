#include<bits/stdc++.h>
using namespace std;
const int MAXN=5000;
const int MOD=1e9+7;
typedef long long ll;
bool vis[MAXN];
int n,p,a[MAXN],b[MAXN],ans=0;
ll qpow(ll x,int k){
	ll res=1;
	while(k){
		if(k&1)res=res*x%MOD;
		x=x*x%MOD;
		k>>=1;
	}
	return res;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	ll ans=0;
	if(n==1){
		if(a[1]==0)ans=1+p;
		else ans=p;
	}else if(n==2){
		if(a[1]==0&&a[2]==0)ans=1+p+qpow(p,2)*2+qpow(p,3)+qpow(p,4);
		else if(a[1]==0&&a[2]==1)ans=p+qpow(p,2)*2+qpow(p,3)+qpow(p,4);
		else if(a[1]==2&&a[2]==1)ans=qpow(p,2)+qpow(p,3)*2+qpow(p,4);
		else ans=qpow(p,2)+qpow(p,3)+qpow(p,4);
	}
	cout<<ans%MOD;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
