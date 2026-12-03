#include <bits/stdc++.h>
using namespace std;
#define rep(i,j,k) for (int i = j;i <= k;i++)
typedef long long ll;
ll a,b,c,t;
ll gcd(ll x,ll y){
	//cout << "x:"<<x<<" "<<"y:"<<y<<"\n";
	if (y > x) swap(x,y);
	if (y == 0) return x;
	else {
		return gcd(y,x%y);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--){
		cin >> a >> b;
		if (a > b) swap(a,b);
		// A -> the smaller B -> the bigger
		// find the minium value of x let b+x = k(a+x). x = max((b-a)/(k-1)-a,0),k = p/q.
		// d = p-q,we need to make x the minium,let q = ceil(a/l),then x = q*(b-a)/d-a,lcm = q*(b+x)
		//enumerating the factor of b-a.O(t*sqrt(n))
		//example 4 5 x = 0
		//5 11 b-a = 6 x = 6/(k-1)-a
		// (b-a)/d must be greater than a!!
		//d : 1~(b-a)//a
		//ans:min (lcm)
        if (gcd(a,b) == a){
        	cout << b << "\n";
		}
		else if (b-a == 1){
			cout << 1LL*a*b <<"\n";
		}
		else {
			ll sa = (ll)sqrt(b-a)+1; //square root of b-a
			//cout <<"sa:"<< sa <<"\n";
			ll ans1 = 1LL*a*b/gcd(a,b);
			rep(d,1,min((b-a)/a,sa)){ //x >= 0 -> (b-a)/d - a >= 0 -> (b-a)/d >= a -> d <= (b-a)/a
				if ((b-a) % d == 0){
					ll L = (b-a)/d; 
					ll Q = (a+L-1)/L; // ceil(a/L)
					ll x = Q*L - a;
					ll S = Q*(b+x);
					ans1 = min(ans1,S);
					if (d >= a){
						ll L2 = d;
						ll Q2 = (a+L2-1)/L2;
						ll x2 = Q2*L2-a;
						ll S2 = Q2*(b+x2);
						ans1 = min(ans1,S2);
					}
				}
			}
		    ll k = (a+(b-a)-1)/(b-a); //ceil(a/b-a)
			ll x2 = k*(b-a)-a;
			ll ans2 = (a+x2)*(b+x2)/gcd(a+x2,b+x2);
			ll ans3 = 1LL*a*b/gcd(a,b);
			cout << min({ans1,ans2,ans3})<<"\n";
		}		
	}
	return 0;
} 
