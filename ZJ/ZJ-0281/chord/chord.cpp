#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
ll C,T,a,b;
vector<ll> ys;
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a<b)swap(a,b);
	ll ans=a*b,d=a-b;
	ys.clear();
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			ys.push_back(i);
			ys.push_back(d/i);
		}
	}
	sort(ys.begin(),ys.end(),greater<ll>());
	for(int i=ys.size()-1;i>=0;i--){
		ll na=(a+ys[i]-1)/ys[i]*ys[i],nb=na-a+b;
		ans=min(ans,na*nb/__gcd(na,nb));
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
