#include<bits/stdc++.h>
#define int long long
#define N 200005
#define inf 1e18
using namespace std;
int gcd(int a,int b) {
	if(b==0) return a;
	else return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		int a,b;
		cin>>a>>b;
		if(a==b) {
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		int d=b-a;
		int ans=inf;
		for(int i=1;i*i<=d;i++) {
			if(d%i) continue;
			if(i>=a) {
				ans=min(ans,b+(i-a));
			}
			if(d/i>=a) {
				ans=min(ans,b+(d/i-a));
			}
		}
		int na=(a+d-1)/d*d;
		ans=min(ans,na*(b+(na-a))/gcd(na,b+(na-a)));
		cout<<ans<<'\n';
	}
	return 0;
}