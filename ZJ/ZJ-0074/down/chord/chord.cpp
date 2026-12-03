#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,ans;
int lcm(int x, int y) {
	return x*y/__gcd(x,y);
}
void chk(int x) {
	int t=(a%x ? x-a%x : 0);
	ans=min(ans,lcm(a+t,b+t));
}
void ATRI() {
	cin>>a>>b;
	if(a==b) {
		cout<<a<<'\n';
		return;
	}
	ans=4e18;
	int d=abs(a-b);
	for(int i=1; i*i<=d; i++)
		if(d%i==0)
			chk(i), chk(d/i);
	cout<<ans<<'\n';
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) ATRI();
	return 0;
}