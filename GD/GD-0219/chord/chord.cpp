#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int a,b;
ll ans;
vector<int> v;
void bkd(int n){
	for(int i=2;1ll*i*i<=n;i++){
		if(n%i==0) v.push_back(i),v.push_back(n/i);
	}
	if(n>1) v.push_back(n);
}
void solve(){
	v.clear();
	cin>>a>>b;
	ans=1ll*a*b/__gcd(a,b);
	if(a>b) swap(a,b);
	bkd(b-a);
	for(int i:v){
		int x=a%i;
		if(x) x=i-x;
		ans=min(ans,1ll*(a+x)*(b+x)/i);
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
}
