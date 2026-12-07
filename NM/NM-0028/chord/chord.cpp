#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll x(ll a,ll b){
	if(a%b==0)return b;
	else return x(b,a%b);
}
bool is(ll x){
	if(x<=1)return 0;
	for(ll i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
ll ans(ll a,ll b){
	if(a/x(a,b)*b==a || a/x(a,b)*b==b ||min(a,b)>100000000){
		return a/x(a,b)*b;
	}
	if(is(max(a-b,b-a))){
		if(min(a,b)*2<=max(a,b))return max(a-b,b-a)*2;
	}
	ll mi=a/x(a,b)*b;
	for(int i=1;i<=max(a,b);i++){
		if((a+i)/x(a+i,b+i)*(b+i)==(a+i) || (a+i)/x(a+i,b+i)*(b+i)==(b+i)){
			return (a+i)/x(a+i,b+i)*(b+i);
		}
		mi=min(mi,(a+i)/x(a+i,b+i)*(b+i));
	}
	return mi;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	ll c,t,a,b;
	cin>>c>>t;
	for(ll i=0;i<t;i++){
		cin>>a>>b;
		if(max(a-b,b-a)==1)cout<<a/x(a,b)*b<<"\n";
		else cout<<ans(a,b)<<"\n";
		
	}
	
	return 0;
}
