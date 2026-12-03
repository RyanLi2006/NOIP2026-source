#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=1e9+7,N=1e4+10;
ll a[N];
ll poww(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=(ans*a)%M;
		a=(a*a)%M;
		b>>=1;
	}
	return ans;
}
void solveB(){
	
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		ll n,p;cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		if(c==0||c==4||c==5||c==10||c==12||c==13||c==20||c==21)solveB();
	}
	return 0;
}
