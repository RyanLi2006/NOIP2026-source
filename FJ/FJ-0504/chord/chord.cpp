#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t,Q,a,b;
ll ans;
int gcd(int a,int b){
	if(!a or !b){
		return a | b;
	}
	if(a > b){
		swap(a,b);
	}
	return gcd(a,b % a);
}
ll calc(int x){
	return 1ll * (a + x) * (b + x) / gcd(a + x,b + x); 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> t >> Q;
	while(Q --){
		cin >> a >> b;
		ans = calc(0); 
		if(a > b){
			swap(a,b);	
		}
		for(int i = 1;i <= b - a;i ++){
			if(1ll * (b + i) > ans){
				break;
			}
			ans = min(ans,calc(i));
		}
		cout << ans << "\n";
	}
	return 0;
}

