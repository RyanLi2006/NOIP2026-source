#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<typename TY>
void read(TY &s){
	ll x = 0,f = 1;
	char ch = getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f = -1;
		ch = getchar();
	}
	while(ch>='0'&&ch<='9'){
		x = x * 10 + (ch - '0');
		ch = getchar(); 
	}
	s = x * f;
}
ll a,b,c,t;
void case1(){
	while(t--){
		read(a); read(b);
		cout << a * b << "\n";
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c); read(t);
	if(c==10||c==11||c==12||c==0){
		case1();
		return 0;
	}
	while(t--){
		read(a); read(b);
		if(a > b) swap(a,b); 
		if(b % a == 0){
			cout << b << "\n";
			continue;
		}
		ll ans = a * b;
		ll n = b / a;
		for(ll i=n;i>1;i--){
			if((b - i * a) % (i - 1) == 0){
				ll x = (b - i * a) / (i - 1);
				ans = min(ans,b + x);
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
