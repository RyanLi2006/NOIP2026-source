#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int LCM(int a,int b){
	return a/__gcd(a,b)*b;
}
bool isprime(int a){
	if (a<2) return false;
	for (int i=2;i*i<=a;i++)
		if (a%i==0) return false;
	return true;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--){
		cin >> a >> b;
		if (a==b){
			cout << a << endl;
			continue;
		}
		if (a>b) swap(a,b);
		//find every x that gcd(a+x,b+x)>gcd(a,b)
		//--> gcd(a+x,d)>gcd(a,d)
		int d=b-a,ans=LCM(a,b);
		if (isprime(d)){
			int x=d-a%d;
			ans=min(ans,LCM(a+x,b+x));
			cout << ans << endl;
			continue ;
		}
		for (int x=1;x<=d;x++){
			ans=min(ans,LCM(a+x,b+x));
		}
		cout << ans << endl;
	}
	return 0;
}
