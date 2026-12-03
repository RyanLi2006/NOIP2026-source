#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e3 + 4;
LL a,b;
LL gcd(LL a,LL b){
	return ((b==0)?a:gcd(b,a%b));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin >> C >> T;
	while(T--){
		cin >> a >> b;
		if(a<b) swap(a,b);
		if(a-b == 0 || a%b == 0){
			cout << a << "\n";
			continue;
		}
		LL c = b/(a-b);
		if(b%(a-b) != 0) c++;
		LL x = (a-b)*(c) - b;
		
		//cout << c << " " << x << " ";
		//cout << (a+x)*c << "\n";
		LL ans = (a+x)*c,xp = 0;
		for(int x = 0;x <= 1e5;x++){
			LL res = (a+x)/gcd(a+x,b+x)*(b+x);
			if(res < ans){
				ans = res;
				xp = x;
			}
		}
		cout << ans << "\n";
	}
	return 0;
} 
