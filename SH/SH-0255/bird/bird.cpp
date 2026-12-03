#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll ksm(ll a,ll b,ll mod){
	int ret=1;
	while(b){
		if(b%2==1){
			ret*=a;
			ret%=mod;
		}
		a*=a;
		b>>=1;
	}
	return ret;
}
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
	}
	return 0;
}

