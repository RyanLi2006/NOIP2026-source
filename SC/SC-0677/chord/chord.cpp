#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<ll> v;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a%b==0) cout<<a<<endl;
		else if(b%a==0) cout<<b<<endl;
		else{
			ll c=abs(a-b);
			if(c==1) cout<<a*b<<endl;
			else{
				ll y=min(a,b);
				v.clear();
				for(ll i=1;i*i<=c;i++){
					if(c%i==0){
						v.push_back(i);
						if(i*i!=c) v.push_back(c/i);
					}
				}
				sort(v.begin(),v.end());
				ll x=c/y;
				ll pos=upper_bound(v.begin(),v.end(),x)-v.begin()-1;
				ll z=1;
				if(pos>=0) z=v[pos];
				c/=z;
				ll aa=(a+c-1)/c;
				ll bb=(b+c-1)/c;
				cout<<aa*bb*c<<endl;
			}
		}
	}
	return 0;
}