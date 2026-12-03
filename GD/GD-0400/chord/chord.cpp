#include<bits/stdc++.h>
#define ll long long

using namespace std;

int c,T;
ll a,b; 

ll gcd(ll x,ll y) {
	if(x<y) swap(x,y);
	if(y==0) return x;
	return gcd(y,x%y);
}
ll qlcm(ll x,ll y) {
	return x/gcd(x,y)*y;
}
ll solve(ll d) {
	ll x=a,y=b;
	if(y%d) x+=(d-y%d),y+=(d-y%d);
	return qlcm(x,y);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	cin>>c>>T;
	ll ans=-1;
	while(T--) {
		cin>>a>>b;
		ans=-1;
		if(a<b) swap(a,b);
		if(a==b) {
			cout<<a<<"\n";
			continue;
		}
		for(int d=1;d*d<=a-b;d++) {
			if((a-b)%d==0) {
				if(ans==-1) ans=solve(d);
				else ans=min(ans,solve(d));
				ans=min(ans,solve((a-b)/d));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
