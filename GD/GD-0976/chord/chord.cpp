#include <bits/stdc++.h>
using namespace std;

int c,t;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>c>>t;
	while (t--) {
		long long a,b,dif,ans = -1,cnt = 0;
		cin>>a>>b;
		if (a == b) {
			cout<<a<<'\n';
			continue;
		}
		else if (a <  b) {
			long long tmp = 0;
			tmp = a;
			a = b;
			b = tmp;
		}
		dif = a - b;
		if (dif == 1) {
			long long pro = a*b;
			cout<<pro<<'\n';
			continue;
		}
		else if (a%b == 0) {
			cout<<a<<'\n';
			continue;
		}
		else{
			for (cnt;cnt*dif<a;cnt++) ans = (cnt+1)*dif;
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
