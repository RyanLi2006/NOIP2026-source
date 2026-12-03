#include<bits/stdc++.h>
#define int long long

using namespace std;


int a,b;
int gcd(int a,int b){
	return b==0?a:gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(a==1){
		cout<<b<<'\n';
		return ;
	}
	if(b==1){
		cout<<a<<'\n';
		return ;
	}
	int c=abs(a-b);
	if(c==1){
		cout<<a*b<<'\n';
		return ;
	}
	if(c>=a){
		for(int i=2;i*i<=c;i++){
			if(c%i==0&&c/i>=a){
				cout<<lcm(c/i,b+c/i-a)<<'\n';
				return ;
			}
		}
		cout<<lcm(c,b+c-a)<<'\n';
	}
	else {
		int d=(a+c-1)/c*c;
		cout<<lcm(d,b+d-a)<<'\n';
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
