#include <bits/stdc++.h>
#define ll long long
using namespace std;

const ll INF=1e9;
int c,t;
ll a,b;

ll gcd(ll a,ll b){
	if(b==0ll) return a;
	return gcd(b,a%b);
}

ll lcm(ll a,ll b){
	return 1ll*a*b/gcd(a,b);
}

ll calc(ll g){
	ll l=1,r=INF,q=0;
	while(l<=r){
		ll mid=(l+r)/2;
		if(a<=mid*g){
			q=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	ll x=g*q-a;
	ll na=a+x,nb=b+x;
	ll nr=lcm(na,nb);
	return nr;
}

void solve(){
	cin >> a >> b;
	if(a>b) swap(a,b);
	
	if(a==b){
		cout << a << "\n";
		return;
	}
	
	ll d=b-a;
	ll res=lcm(a,b);
	for(ll g=1;g<=d/g;g++){
		res=min(res,calc(g));
		ll h=d/g;
		if(g!=h) res=min(res,calc(h));
	}
	
	cout << res << "\n";
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	
	cin >> c >> t;
	while(t--) solve();
	return 0;
} 
