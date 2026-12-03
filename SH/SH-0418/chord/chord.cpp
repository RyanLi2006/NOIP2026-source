#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	// system("fc chord.out chord6.ans"); return 0; 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0); cout.tie(0);
	ios::sync_with_stdio(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int a,b,t = 0;
		cin>>a>>b;
		if(a > b) swap(a,b); 
		int ans = a / __gcd(a,b) * b; 
		for(int i = 1;i * i <= b - a;i++){
			if((b - a) % i) continue;
			t = 0;
			if(b % i) t = i - b % i;
			ans = min(ans,(a + t) / __gcd(a + t,b + t) * (b + t));
			i = (b - a) / i;
			
			t = 0;
			if(b % i) t = i - b % i;
			ans = min(ans,(a + t) / __gcd(a + t,b + t) * (b + t));
			i = (b - a) / i;
		}
		cout<<ans<<endl;
	}
}

