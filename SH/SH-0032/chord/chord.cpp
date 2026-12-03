#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
ll gcd(ll x,ll y){
	if(x<y) swap(x,y);
	if(x%y==0) return y;
	return gcd(y,x%y);
}
void solve(ll dta){
//	cout<<dta<<"\n";
	ll rec=-1;
	for(ll i=sqrt(dta);i>=2;i--){
		if(dta%i==0){
//			cout<<"+++ "<<i<<" "<<dta/i<<"\n";
			if(i>=b) rec=i;
			if(dta>=b*i) rec=rec==-1?dta/i:min(rec,dta/i);
		}
	}
	if(rec==-1) rec=dta;
//	cout<<rec<<"---\n";
	cout<<a+rec-b<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		ll dta=a-b;
		if(b>dta){
			ll k1=(b+dta-1)/dta,k2=(a+dta-1)/dta;
			ll lns=gcd(k1,k2);
			cout<<(k1*k2/lns)*dta<<"\n"; 
		}else solve(dta);
	}
	return 0;
}
