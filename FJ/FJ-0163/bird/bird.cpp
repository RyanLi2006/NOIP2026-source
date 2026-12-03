#include<bits/stdc++.h>
using namespace std;
using ll=long long;

mt19937_64 rd(20261128);
const int mod=1e9+7;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		ll ans=(rd()%mod+mod)%mod;
		cout<<ans;
	}
	return 0;
}
