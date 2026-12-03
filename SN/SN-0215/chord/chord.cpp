#include<bits/stdc++.h>
#define lint long long 
using namespace std;
lint C,t,a,b,ans;
lint lcm(lint a,lint b){ return a * b / __gcd(a,b); }
lint getans(lint g){
	lint na = a - a % g + g;
	lint nb = b - b % g + g;
	return lcm(na,nb);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> t;
	while(t--){
		ans = 0x7f7f7f7f7f7f7f7f;
		cin >> a >> b;
		if(a < b) swap(a,b);
		ans = lcm(a,b);
		lint c = a - b;
		for(int i = 1;i <= sqrt(c);i++){
			if(c % i) continue;
			ans = min(ans,getans(i));
			ans = min(ans,getans(c / i));
		}
		cout << ans << "\n";
	}
	return 0;
}
