#include<bits/stdc++.h>
using namespace std;

int id,t;
typedef long long ll;

ll gcd(ll a, ll b){
	if(b==0) return a;
	else return gcd(b,a%b); 
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
    cin>>id>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b || a%b==0){
			cout<<a<<'\n';
			continue;
		}
		
		ll cha=a-b, yu=a%cha;
		for(ll i=2;i*i<=cha;i++){
			if(cha%i != 0) continue;
			if(cha/i <= 0) break;
			while( (a%(cha/i) == yu) && (b%(cha/i) == yu) && cha/i>=b ) {
				cha/=i;
				if(cha/i <= 0) break;
			}
		}
		
		ll x=cha-a%(a-b);
		ll ans=a/gcd(a,b)*b;
		a=a+x, b=b+x;
		ans=min(ans, a/gcd(a,b)*b); 
		cout<<ans<<'\n';
	}
	return 0;
}
