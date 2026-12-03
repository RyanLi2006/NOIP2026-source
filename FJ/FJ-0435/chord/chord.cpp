#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll gcd(int a,int b){
	if(a % b == 0)return b;
	return gcd(b,a%b);
}

ll mingcd(int a, int b){
	int g = gcd(a,b);
	while(g == 1){
		a++,b++;
		g = gcd(a,b);
	}
	return g;
}

void solve(){
	ll a,b;
	cin>>a>>b;
	if(a == b){
		cout<<a<<endl;
		return;
	}
	if(a > b)swap(a,b);
	if(b - a == 1){
		cout<<a*b<<endl;
		return;
	}
	ll gnum = gcd(a,b);
	if(gnum == a){
		cout<<b<<endl;
		return;
	}
	if(b / a >= 2){
		ll dis = b - a;
		int d = 0;
		while((a + b) > d)d += dis;
		if((d - (a + b)) % 2 == 0) cout<< ((d - (a+b)) / 2) + b<<endl;
		else cout<<d<<endl;
		return;
	}
	
	ll ming = mingcd(a,b);
	ll ans = ming * (a/ming) * (b/ming); 
	cout<<ans<<endl;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--)
	solve();
	return 0;
}
