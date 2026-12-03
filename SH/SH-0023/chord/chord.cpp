#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll cid,T;
ll a,b;
ll cal(ll g){
	ll ap=((a-1)/g+1)*g;
	ll bp=((b-1)/g+1)*g;
	return ap*bp/g;
}
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	ll x=b-a,ans=a*b;
	for(ll i=1;i*i<=x;i++)if(x%i==0){
		ans=min(ans,cal(i));
		ans=min(ans,cal(x/i));
	} 
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>cid>>T;
	while(T--) solve();
	return 0;
}
