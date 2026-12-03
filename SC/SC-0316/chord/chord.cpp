#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t;
ll gcd(int n,int m){
	if(m==0){
		return n;
	}
	return gcd(m,n%m);
}
ll gbs(int n,int m){
	if(m>n)swap(n,m);
	return n/gcd(n,m)*m/gcd(n,m)*gcd(n,m);
}
void solve(){
	ll a,b,ans=1e18;
	cin>>a>>b;
	if(b>a)swap(a,b);
	if(abs(a-b)==1&&b!=1){
		cout<<a*b;
		return;
	}
	if(a%b==0){
		cout<<a;
		return;
	}
	for(int i=0;i<=100000;i++){
		ans=min(ans,gbs(a+i,b+i));
	}
	cout<<ans;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
		cout<<"\n";
	}
	return 0;
} 