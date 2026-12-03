#include <bits/stdc++.h>
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define PII pair<int, int>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

ull gcd(ull a, ull b){
	if(a % b == 0) return b;
	else if(b % a == 0) return a;
	else if(a > b) return gcd(b, a % b);
	else if(a <= b) return gcd(b, b % a);
}

ull get(ull a, ull b){
	ull g = gcd(a, b);
	
	return b * (a / g);
}

ull mfloor(ull a, ull b){
	if(a % b == 0) return a / b;
	else{
		return a / b + 1; 
	}
} 

void solve(){
	ull a,b;
	cin >>a>>b;
	
	if(a > b) swap(a, b);
	
	if(a - b == 1 || a - b == -1){
		cout <<a * b<<'\n';
		return;
	}
	else if(b % a == 0){
		cout <<b<<'\n';
		return;
	}
	
	ull tmp = b - a;
	if(tmp < a){
//		cout <<"N1: "<<tmp * mfloor(a, tmp)<<'\n';
//		cout <<"N2: "<<tmp / (tmp / a)<<'\n';
		tmp = tmp * mfloor(a, tmp);
	}
	else{
		if(gcd(tmp / a, tmp) != 1) tmp = tmp / (tmp / a);
	}
	
//	cout <<"tmp: "<<tmp<<'\n';
	
	cout <<get(tmp, tmp + (b - a))<<'\n';
}

int main(){
	IOS;
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c,t;
	cin >>c>>t;
	while(t--){
		solve();
	}
	
	return 0;
} 
