#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
const int N = 9e8+99999999;
bool p[N];
void oula(int n){
	memset(p,true,sizeof(p));
	p[1] = true;
	for(ll i = 2;i * i<=n;i++){
		if(p[i]==false){
			continue;
		}
		for(ll j = i*2;j<=n;j+=i){
			p[j]=false;
			if(i%j == 0){
				break;
			} 
		}
	} 
}
ll get(ll a,ll b,ll x){
	a+=x;
	b+=x;
	ll da = __gcd(a,b);
	ll ka = a/da;
	ll kb = b/da;
	ll sum = da*ka*kb;
	return sum;
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(b>a){
		swap(a,b);
	}
	if(abs(a-b)==1){
		cout<<a*b<<"\n";
		return;
	}else if(a==b||a%b==0){
		cout<<a<<"\n";
		return;
	}else if(a%2!=0&&a%3!=0&&a%7!=0&&b%2!=0&&b%3!=0&&b%7!=0&&a%5!=0&&b%5!=0){
		oula(a);
		bool f;
		if(a == N){
			f=false;
		}else{
			f=p[a];
		}
		if(f&&p[b]){
			cout<<a*b<<"\n";
		}else{
			ll maxn = a * b;
			ll ans = maxn;
			ll l = 0, r =a-b;
			while(l<=r){
				ans = min(ans,get(a,b,l));
				l++;
			}  
			cout<<ans<<"\n";
		}
	}else{
		oula(a-b);
		if(p[a-b]){
			cout<<abs(a-b)*2<<"\n";
			return;
		}
		ll maxn = a * b;
		ll ans = maxn;
		ll l = 0;
		while(l<=a-b){
			ans = min(ans,get(a,b,l));
			l++;
		}  
		cout<<ans<<"\n";
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(NULL);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
