#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	return x/gcd(x,y)*y;
}
int calc(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return x/i;
	}
	return x;
}
void solve(){
	int x=0,d=0,p=0;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(c>=10&&c<=12){
		cout<<lcm(a,b)<<"\n";
		return;
	}
	if(c>=16&&c<=18){
		if(b<a-b){
			x=a-b-b;
			cout<<lcm(a+x,b+x)<<"\n";
		}
		else if(b==a-b) cout<<b<<"\n";
		else{
			x=b+b-a;
			cout<<lcm(a+x,b+x)<<"\n";
		}
		return;
	}
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(abs(a-b)==1){
		cout<<lcm(a,b)<<"\n";
		return;
	}
	if(lcm(a,b)==a||lcm(a,b)==b){
		cout<<lcm(a,b)<<"\n";
		return;
	}
	d=a-b,p=calc(d);
	if(b<=p) x=p-b;
	else if(b>p&&b<=d) x=d-b;
	else if(b>d) x=(b/d+1)*d-b;
	cout<<min(lcm(a,b),lcm(a+x,b+x))<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
