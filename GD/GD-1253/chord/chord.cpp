#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int lcs(int a,int b){
	return a*b/gcd(a,b);
}
void solve(){
	int a,b;cin>>a>>b;
	if(abs(a-b)==1){
		cout<<a*b<<'\n';
		return;
	}
	int ans=1e18;
	for(int x=0;x<=1000;x++){
		ans=min(ans,lcs(a+x,b+x));
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
}
