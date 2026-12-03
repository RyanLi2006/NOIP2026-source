#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
int main(){
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		ll a,b;
		cin >> a >> b;
		if(a==1||b==1) cout << a*b << '\n';
		else if(abs(a-b)==1) cout << a*b << '\n';
		else if(a==b) cout << a << '\n';
		else{
			ll x=max(a,b),y=min(a,b);
			ll s=x/y;
			if(s==1) cout << a*b/__gcd(a,b) << '\n';
			else{
				if(s*y==x) cout << x << '\n';
				else{
					ll c=x-y;
					bool f=1;
					vector<ll> ss;
					for(int i=2;i*i<=c&&i+1<=s;i++){
						if(c%i==0){
							f=0;
							ss.push_back(i);
							if(c/i+1<=s) ss.push_back(c/i);
						}
					}
					if(f) cout << (x-2*y)+x << '\n';
					else{
						ll mx=ss[0];
						for(int i=1;i<ss.size();i++) mx=max(mx,ss[i]);
						cout << (x-(mx+1)*y)/mx+x << '\n';
					}
				}
			}
		}
	}
	return 0;
}
