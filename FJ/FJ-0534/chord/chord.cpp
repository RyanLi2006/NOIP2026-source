#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

int a,b;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int c,t;
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b){
			swap(a,b);
		}
		
		if(a == b){
			cout << a << endl;
			
			continue;
		}
		
		int m = b-a; 
		int ans = a/__gcd(a,b)*b;
		int base = (a/m)*m;
		for(int i = 1;i*i <= m;i++){
			if(m%i == 0){
				if(base+i >= a){
					int ca = base+i;
					int cb = b+(ca-a);
					int res = ca/__gcd(ca,cb)*cb;
					
					ans = min(ans,res);
				}
				if(base+(m/i) >= a){
					int ca = base+(m/i);
					int cb = b+(ca-a);
					int res = ca/__gcd(ca,cb)*cb;
					
					ans = min(ans,res);
				}
			}
		} 		
			
		cout << ans << endl;
	}
	
	return 0;
}

