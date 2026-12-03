#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod=1e9+7;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
const int N=5e3+20;
int a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int n,p;cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<qpow(p,n)<<"\n";
	}
	return 0;
}