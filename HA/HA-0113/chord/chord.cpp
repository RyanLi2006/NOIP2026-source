#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
ll a,b,c;
vector<ll>v,f;
ll gcd(ll x,ll y) {
	if(x%y==0)return y;
	return gcd(y,x%y);
}
ll fun(ll x,ll y) {
	if(x<y)swap(x,y);
	ll z=gcd(x,y);
	return x*y/z;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,_;
	cin>>_>>t;
	while(t--) {
		cin>>a>>b;
		if(a<b)swap(a,b);
		c=a-b;
		if(a%b==0) {
			cout<<a<<endl;
			continue;
		}
		if(c==1) {
			cout<<a*b<<endl;
			continue;
		}
		v.clear();
		v.push_back(1);
		ll c2=c;
		for(ll i=2; i*i<=c2; i++) {
			while(c2%i==0) {
				v.push_back(i);
				c2/=i;
			}
		}
		for(ll i=2; i*i<=c; i++) {
			if(c%i==0) {
				f.push_back(i);
				f.push_back(c/i);
			}
		}
		sort(f.begin(),f.end());
		if(v.size()==0)v.push_back(c);
		if(c>b) {
			if(v[v.size()-1]==c) {
				cout<<2*v[v.size()-1]<<endl;
				continue;
			}
			for(int i=v.size()-1; i>=0; i--) {
				if(c/v[i]>=b) {
					cout<<c+c/v[i]<<endl;
					break;
				}
			}
			continue;
		}
		if(_<=9) {
			ll ans=fun(a,b);
			for(ll i=a,j=b; j<=a*b; i++,j++) {
				ans=min(ans,fun(i,j));
			}
			cout<<ans<<endl;
			continue;
		}
	}
	return 0;
}
