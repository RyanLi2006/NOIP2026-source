#include<bits/stdc++.h>
using namespace std;
const long long maxn = 1e5 + 5;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	long long c,t;
	cin >> c >> t;
	//long long q = sqrt(10);
	//cout << q;

	while(t--){

	long long a,b;
	cin >> a >> b;
	long long c,d,x;

	if(a%b == 0){
		cout <<a<<"\n";
		continue;
	}else if(b%a == 0){
		cout <<b<<"\n";
		continue;
	}

	if(a > b){
		 c = a/b;
		 d = a;
		 x = b;
	}else{
		 c = b/a;
		 d = b;
		 x = a;
	}

	if(c > 2){
		long long ct = d - x;
		long long ctt = (ct - (d%ct))%ct;
		long long ans = ((d + ctt)/ct)*((x + ctt)/ct)*ct;
		cout << ans <<"\n";
	}else{
		long long ct = d - x;
		long long ans;
		long long ctt = (ct - (d%ct))%ct;
		ans = ((d + ctt)/ct)*((x + ctt)/ct)*ct;
		cout << ans << "\n";
	}
}
	return 0;
}

