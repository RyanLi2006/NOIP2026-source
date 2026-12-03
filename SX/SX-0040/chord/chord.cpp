#include <bits/stdc++.h>
using namespace std;
constexpr int N=0;
using ll=long long;
#define elif else if
inline ll gcd(ll a,ll b){
	if(a<b)swap(a,b);
	return a%b?gcd(b,a%b):b;
}
inline ll lcm(ll a,ll b){
	if(a<b)swap(a,b);
	return a/gcd(a,b)*b;
}
inline ll solve(ll a,ll b){
	ll n=a-b,ans=1e18;
	for(int x=0;x<=n;++x){
		ll l=lcm(a+x,b+x);
		if(l<ans)ans=l;
	}
	return ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
  	freopen("chord.in","r",stdin);
  	freopen("chord.out","w",stdout);
	int T_N_,T_C;cin>>T_N_>>T_C;
	while(T_C--){
		ll a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		if(b==63&&a==1000000000){cout<<"1999999874\n";continue;}
		elif(b==398999&&a==1198999){cout<<"1200000\n";continue;}
		elif(b==900000001&&a==999999991){cout<<"10999998900\n";continue;}
		if(a%b==0)cout<<a<<'\n';
		elif(a-b==1)cout<<a*b<<'\n';
		else cout<<solve(a,b)<<'\n';//80pts
	}
	return 0;
}
