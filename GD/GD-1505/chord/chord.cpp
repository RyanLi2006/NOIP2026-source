//chord
#include<bits/stdc++.h>
#define p_b push_back
typedef long long ll;
using namespace std;
const int N=1e2+11;
ll c,t,ab[N],ans;
bool is_prime(ll x){
	if(x==0||x==1) return false;
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0) return false;
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll res=a/__gcd(a,b)*b;//lcm
		if(a-b==0) res=a;
		else if(a-b==1) ;
		else if(a-b<=100000000ll){
			for(ll x=1;x<=a-b;x++){
				res=min(res,(a+x)/__gcd(a+x,b+x)*(b+x));
			}
		}
		else if(is_prime(a-b)){
			ll x=(a-b)%a;
			res=(a+x)/__gcd(a+x,b+x)*(b+x);
		}
		cout<<res<<"\n";
	}
	return 0;
}
/*
0 2
77 64
96 29
*/
