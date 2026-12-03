#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
ll c,t,ans,Inf=4e18,a,b;
ll p;
__int128 q;
void check(ll x){
	if(a%x==0) q=a;
	else q=(a/x+1)*x;
	ans=min((__int128)ans,q*(p+q)/x);
	return;
}
ll gcd(ll a,ll b){
	if(a==0) return b;
	return gcd(b%a,a);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b) swap(a,b);
		ans=a*b/gcd(a,b);p=b-a;q=0;
		for(ll i=1;i*i<=p;i++){
			if(p%i==0){
				check(i);
				check(p/i);
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
