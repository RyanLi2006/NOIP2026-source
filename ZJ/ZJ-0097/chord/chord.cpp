#include<bits/stdc++.h>
#define fi first
#define se second
#define rep(i,j,k) for(int i=(j);i<=(k);i++)
#define per(i,j,k) for(int i=(j);i>=(k);i--)
#define print(a) cout<<#a<<"= "<<a<<endl;
#define aprint(a,l,r) cout<<#a<<"= ";rep(i,l,r)cout<<a[i]<<", ";cout<<endl;
#define bug cout<<"\n\n---------------------------\n";
using namespace std;
typedef long long ll;
ll a,b;
ll c,t;
ll ans;
void calc(ll d){
	ll x=(d-a%d)%d;
	a+=x;b+=x;
	ans=min(ans,a*b/d);
	a-=x;b-=x;
}
void solve(){
	ans=1e18;
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	ll X=abs(a-b);
	for(ll i=1;i*i<=X;i++){
		if(X%i==0){
			calc(i);calc(X/i);
		}
	}
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
/*
froepen
chzx_AT AK NGOI!!!!!
8:58
*/
