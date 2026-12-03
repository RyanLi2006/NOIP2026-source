#include <bits/stdc++.h>
#define int long long
using namespace std;

int solve(int a,int b){
	if (a > b) swap(a,b);
	if (a==b) return a;
	int d = b-a,ans=1e18;
	for (int g= 1; g*g<=d;g++){
		if ((d % g) == 0){
			int h = d/g;
			int k = (a+g-1) /g;
			while (__gcd(k,h) != 1)++k;
			ans =min(ans,g*k*(k+h));
			
			if (g*g != d){
				int h = d/(d/g);
				int k = (a+(d/g)-1) /(d/g);
				while (__gcd(k,h) != 1)++k;
				ans =min(ans,(d/g)*k*(k+h));
			}
		}
	}
	return ans;
}
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		int a,b;
		cin >> a>>b;
		cout << solve(a,b) << '\n';
	}

//	cerr << "Time: " << clock()*1.0 / CLOCKS_PER_SEC  <<'\n';
	return 0;
}
