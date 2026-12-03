#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair <ll,ll> pll;
#define mp make_pair

ll emt_bless_me(ll rp){return rp++;}

const int N = 1e5 + 5;

ll c,t,n;

int main(){
	cin.tie(nullptr) -> ios_base::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a < b)swap(a,b);//a bigger
		if(a == b)cout<<a<<'\n';
		else if(a % b == 0)cout<<a<<'\n';
		else if(a - b == 1)cout<<a * b<<'\n';
		else{
			ll d = a - b;
			if(b <= d){
				for(ll x = ll(d / b);x;x--){
					if(d % x == 0){
						cout<<a + (ll(d / x) - b)<<'\n';
						break;
					}
				}
			}
			else{
				if(b % d == 0)cout<<a * b / __gcd(a,b)<<'\n';
				else{
					ll x = (ll(b / d) + 1) * d - b;
					 cout<<(a + x) * (b + x) / __gcd(a + x,b + x)<<'\n';
				}
			}
		}
	}
	return 0;
} 
/*
0 8
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
200000001 1000000001

0 4
1 1
1000 1
4 13
999 1000

*/
