#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll vis[1000005];
inline void init() {
	for(int i=2; i<=1000003; i++) {
		if(vis[i])continue;
		for(int j=1; j*j<=i; j++)
			vis[j]=1;
	}
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) {
		ll a,b;
		cin>>a>>b;
		if(abs(a-b)==0) cout<<a<<"\n";
		else if(abs(a-b)==1)cout<<a*b<<"\n";
		else if(a!=1&&b!=1&&a%b==0) cout<<a*b/__gcd(a,b)<<"\n";
		else if(a<=10&&b<=10) {
			if(b>a) swap(a,b);
			ll ans=4e18;
			for(ll i=0; i<=10; i++)
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans<<"\n";
		} else if(a==1||b==1) {
			if(b>a) swap(a,b);
			if(a==1) cout<<1<<"\n";
			else if(a%2==1)cout<<(a+1)/2<<"\n";
			else cout<<a<<"\n";

		} else if(abs(a-b)<=(ll)1e5+1&&vis[abs(a-b)]) {
			ll s=1;
			ll i=2;
			while(s<max(a,b)) {
				s=i*(i+1)*abs(a-b);
				i++;
			}
			cout<<s<<"\n";
		} else {
			ll mod=__gcd(a,b);
			a=a/mod;
			b=b/mod;
			if(b>a) swap(a,b);
			ll d=a-b;
			ll res=1;
			for(int i=2; i<=d; i++) {
				if(d%i==0) res*=i;
				while(d%i==0)d/=i;
			}
			__int128 s1=b/res+1;
			__int128 s2=a/res+1;
			__int128 sum=4e18;
			ll tp=a-b;
			while(tp--) {
				sum=min(sum,s1*res*s2*res/__gcd(s1*res,s2*res));
				s1++;
				s2++;
			}
			cout<<(ll)sum*mod<<"\n";
//			if(b>a)swap(a,b);
//			ll ans=4e18;;
//			ll mod=__gcd(a,b);
//			a=a/mod;b=b/mod;
//			for(int i=0; i<=a; i++) {
//				ans=min(ans,(a+i)*(b+i)/__gcd((a+i),(b+i)));
//			}
//			//cout<<11111<<"\n";
//			cout<<ans*mod<<"\n";
		}
	}
	return 0;
}
