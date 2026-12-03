#include <bits/stdc++.h> 
using namespace std;

long long c, t, a, b, k, p, q, ans;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	
	while(t--){
		cin>>a>>b;
		if(a == b){
			cout<<a<<'\n';
			continue;
		}
		
		if(a > b){
			swap(a, b);
		}
		k = b-a;
			
		if(c >= 16 && c <= 18){
			if(a%k == 0){
				p = a/k;
			}else{
				p = a/k+1;
			}
			cout<<min(a/__gcd(a, a+k)*(a+k), p*(p+1)*k)<<'\n';
			continue;
		}
		
		ans = 1e18+1;
		for(int i = 1; i <= k; ++i){
			if(k%i == 0){
				
				if(a%i == 0){
					p = a/i;
				}else{
					p = a/i+1;
				}
				
				q = k/i+p;
				ans = min(ans, p/__gcd(p, q)*q*i);
			}
		}
		cout<<ans<<'\n';	
	}
	return 0;
}
