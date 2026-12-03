#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define endl '\n'
inline ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
inline ll solve(ll a,ll b){
	ll y=b-a;
	if(y==0) return a;
	if(a<=y){
		if(a==1) return b;
		ll ans=2*y;
		for(ll i=2;i*i<=y;i++){
			if(y%i==0){
				if(a<=i) ans=min(ans,i+y);
				if(a<=y/i) ans=min(ans,y/i+y);
			}
		}
		return ans;
	}
	else{
		ll g=(a+y-1)/y;
		return g*(g+1)*y;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	IOS;
	int type,T;
	cin>>type>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		cout<<solve(a,b)<<endl;
	}
	return 0;
}
