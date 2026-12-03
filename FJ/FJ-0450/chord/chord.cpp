#include<bits/stdc++.h>
using namespace std;

#define ll long long 

ll gcd(ll a,ll b) {
	if(a==0) return b;
	return gcd(b%a,a);
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if(c>=10&&c<=12) {
		while(T--) {
			ll a,b;
			cin>>a>>b;
			ll ans=a*b;
			cout<<ans<<'\n';
		}return 0;
	}
	while(T--) {
		ll a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll ans=a*b/gcd(a,b);
		ll c=b-a;
		if(a==b) {
			cout<<ans<<'\n';
			continue;
		}
		if(c==1||a==1) {
			cout<<ans<<'\n';
			continue;
		}
		if(a==c) {
			cout<<b<<'\n';
			continue;
		}else if(a>c) {
			ll p=c-(a%c);
			ans=min(ans,(a+p)*(b+p)/gcd(a+p,b+p));
			cout<<ans<<'\n';
			continue;
		}else {
			ll p=0;
			for(int i=1;c/i>=a;i++) {
				if(c%i==0) p=i;
			}ll lp=c/p;
			lp=lp-(a%lp);
			ans=min(ans,(a+lp)*(b+lp)/gcd(a+lp,b+lp));
			cout<<ans<<'\n';
			continue;
		}
//		for(int i=0;b+i<ans;i++) {
//			if((a+i)%c==0||c%(a+i)==0) {
//				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
//				break;
//			}
//		}cout<<ans<<'\n';
	}
	
	return 0;
}
