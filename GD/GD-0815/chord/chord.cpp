#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
ll ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout << b << '\n';
			continue;
		}
		ll del=abs(a-b);
		if(del%2==0) del/=2;
		if(del==0){
			cout << a << '\n';
			continue;
		}
		ll f1=0,f2=0;
		if(a%del==0) f1=a/del;
		else f1=a/del+1;
		if(b%del==0) f2=b/del;
		else f2=b/del+1;
		ans=f1*del*f2/__gcd(f1,f2);
 		cout << ans << '\n';
	}
	return 0;
} 
