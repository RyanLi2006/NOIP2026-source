#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin >> c >> t;
	while(t--){
		ll a,b;
		cin >> a >> b;
		if(a > b) swap(a,b);
		ll g = a/__gcd(a,b)*b;
		ll ans = g,ab = b-a;
		if(c>=16 && c<=18){
			ans = min(ans,(b+ab-1)/ab*ab);
		}else{
			for(int i=1;i<=ab;i++){
				ll ai = a+i,bi = b+i;
				ll gi = ai/__gcd(ai,bi)*bi;
				ans = min(ans,gi);
			}
		}
		cout << ans << endl;
	}
	
	return 0;
} 
