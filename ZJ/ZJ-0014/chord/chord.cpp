#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
ll calc(ll g){
	ll x=(g-a%g)%g;
	return (a+x)*(b+x)/g;
}
void solve(){
	cin>>a>>b;
	if(a==b){cout<<a<<"\n";return;}
	ll c=abs(a-b);
	ll res=4e18;
	for(ll i=1;i*i<=c;i++) if(c%i==0) res=min({res,calc(i),calc(c/i)});
	cout<<res<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int ID,Ca;cin>>ID>>Ca;while(Ca--)solve();
	return 0;
}