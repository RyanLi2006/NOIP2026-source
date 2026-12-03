#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int mod=1e9+7;
int quickmi(int a,int n){
	if(n==1)return a%mod;
	int half=quickmi(a,n/2);
	return ll(half)*ll(half)*(n%2==0?1:a)%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;cin>>c>>t;
	while(t--){
		int n,p;cin>>n>>p;
		vector<int>a(n);for(auto&i:a)cin>>i;
		if(n==1)cout<<quickmi(p,a[0])<<endl;
	}
}
