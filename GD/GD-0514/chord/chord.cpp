#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b;
ll gcd(ll x,ll y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(gcd(a,b)==a){
			cout<<b<<"\n";
			continue;
		}
		ll jx=b-a;
		if(jx==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(jx==a){
			cout<<b<<"\n";
			continue;
		}
		if((16<=c&&c<=18)||jx<a){
			ll pp=b%jx;
			if(pp) pp=jx-pp;
			a+=pp;
			b+=pp;
			cout<<a*b/jx<<"\n";
		}
		else{
			for(int i=1;i*i<=jx;i++){
				if(jx%i) continue;
				if(jx/i<a) break;
				jx/=i;
			}
			ll pp=jx-a;
			a=jx;
			b+=pp;
			cout<<a*b/gcd(a,b)<<"\n";
		}
	}
	return 0;
}
/*
10999998900
900000001 999999991
99999990
*/
