#define ll long long
#include <iostream>
#include <algorithm>
using namespace std;
ll c,t,a,ans,b,d;
ll lcm(ll x,ll y){
	return x*y/__gcd(x,y);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		ans=lcm(a,b);d++;
		if (abs(a-b)==1||min(a,b)==__gcd(a,b)) {
			cout<<ans;d--;
		}
		else{
			int n=1e7/(t+d);
			for(int i=1;i<=n;i++){
				ans=min(ans,lcm(a+i,b+i));
			}cout<<ans;
		}cout<<'\n';
	}
	fclose(stdin), fclose(stdout);
}