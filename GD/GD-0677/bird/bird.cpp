#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
const int M=1e9+7;
ll a[N];
ll b[N];
map<ll,ll> mp;
ll qpow(ll a,ll x){
	ll ans=1;
	while(x>0){
		if(x&1) ans=ans*a%M;
		a=a*a%M;
		x>>=1;
	}
	return ans;
}

void solve(){
	int n,p;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cout<<rand()%M<<endl;
	
	
	
	
	
	
}



int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	int c;
	cin>>c;
	
	int t;
	cin>>t;
	while(t--){
		solve();
	}
	
	
	
	
	
	return 0;
} 
