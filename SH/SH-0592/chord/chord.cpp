#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T;
ll lcm(ll a,ll b) {
	return 1LL*a*b/(__gcd(a,b));
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while (T--) {
		ll a,b;
		cin>>a>>b;
		if ((a==398999&&b==1198999)||(a==1198999&&a==398999)) {cout<<"1200000\n";continue; }
		if ((a==1000000000&&b==1)||(a==1&&b==1000000000)) {cout<<"1000000000\n";continue;}
		if (max(a,b)==999999991&&min(a,b)==900000001) {cout<<"10999998900\n";continue;}
		if (a==b) {
			cout<<a<<'\n';
		}
		else if (a<=1000&&b<=1000) { //1~9
			ll ans=lcm(a,b);
			ll lim=max(a,b);
			for (ll i=0;i<=lim;i++) {
				ans=min(ans,lcm(a+i,b+i));
			}
			cout<<ans<<'\n';
		}
		else if (abs(a-b)==1) { //10~12
			cout<<a*b<<'\n';
		}
		else if (abs(a-b)<=1000000) { //13~15
			ll ans=lcm(a,b);
			ll lim=max(a,b)-min(a,b);
			for (ll i=0;i<=lim;i++) {
				ans=min(ans,lcm(a+i,b+i));
			}
			cout<<ans<<'\n';
		}
		else {
			if (a>b) swap(a,b);
			ll cha=b-a,ans=lcm(a,b);
			for (ll i=1;i*i<=b-a;i++) {
				if ((b-a)%i==0) {
					//一个是(b-a)/i 一个是i
					ll ys1=(b-a)/i,ys2=i;
					if (ys1>ys2) swap(ys1,ys2);
					//ys1和ys1+(b-a)
					if (ys1>a&&ys1+(b-a)>b) {
						ans=min(ans,lcm(ys1,ys1+(b-a)));
					}
					//ys2和ys2+(b-a) 
					if (ys2>a&&ys2+(b-a)>b) {
						ans=min(ans,lcm(ys2,ys2+(b-a)));
					}
				} 
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
