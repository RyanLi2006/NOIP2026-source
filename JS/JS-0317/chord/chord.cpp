#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, t;
ll a, b;
// map<pair<ll,ll>,ll> mp[100];
int main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b)	swap(a,b);
		ll q = b - a;
		if(q == 1){	
			cout<< a * b << '\n';
			continue;
		}
		if(a == 1|| b % a == 0){
			cout << b << '\n';
			continue;
        }
		ll ans = -1;
		for(int i=0; i<=q;++i){
			ll xxx =((a+i)*(b+i))/__gcd((a+i),(b+i));
			// cout<< xxx <<':';
			if(ans==-1)	ans =xxx;
			else if(xxx<ans)	ans=xxx;
		}
		cout<<ans<<'\n';
	}
    return 0;
}