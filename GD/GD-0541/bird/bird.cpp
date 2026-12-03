#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5004;
const int MOD=1e9+7;
ll c,t,n,p,a[N];
ll quick_power(ll base,ll power){
	ll result=1;
	while(power>0){
		if(power&1){
			result*=base;
			result%=MOD;
		}
		power>>=1;
		base*=base;
		base%=MOD;
	}
	return result;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<quick_power(n+1,n)<<'\n';
	}
	return 0;
}
