#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5;
ll gcd(ll a,ll b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t; cin>>c>>t;

	while(t--){
		ll a,b,ans=1e18; cin>>a>>b;
		for(int i=0;i<=N;i++){
			ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		}cout<<ans<<'\n';
	}
	return 0;
}
