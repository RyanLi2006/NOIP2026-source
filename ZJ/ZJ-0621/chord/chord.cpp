#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c<=9) {
		while(t--) {
			int a,b;cin>>a>>b;
			if(a==1 or b==1 or a-b==1 or b-a==1) {
				cout<<a*b<<endl;
			} else if(b%a==0 or a%b==0) {
				cout<<max(a,b)<<endl;
			} else {
				int ans=1e18;
				for(int i=0; i<=2000; i++) {
					int al=a+i,bl=b+i;
					int c=__gcd(al,bl);
					ans=min(ans,al*bl/c);
				}
				cout<<ans<<endl;
			}
		}
		return 0;
	}
	
	if(c>=10 and c<=12) {
		while(t--) {
			int a,b;
			cin>>a>>b;
			cout<<a*b<<endl;
		}
		return 0;
	}
	
	if(c>=13 and c<=15) {
		while(t--) {
			int a,b;
			cin>>a>>b;
			if(a>b) {
				c=a;
				a=b;
				b=c;
			}
			int ans=1e18;
			for(int i=a; i<=b; i++) {
				int al=i,bl=b-a+i;
				int c=__gcd(al,bl);
				ans=min(ans,al*bl/c);
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	
	if(c>=16 and c<=18) {
		while(t--) {
			int a,b;
			cin>>a>>b;
			if(a>b) cout<<2*(a-b)<<endl;
			else cout<<2*(b-a)<<endl;
		}
		return 0;
	}
	
	while(t--) {
		int a,b;
		cin>>a>>b;
		if(a>b) {
			c=a;
			a=b;
			b=c;
		}
		if(a==1 or b==1 or a-b==1 or b-a==1) {
			cout<<a*b<<endl;
		} else if(b%a==0) {
			cout<<max(a,b)<<endl;
		} else {
			for(int i=0; 1; i++) {
				int al=a+i,bl=b+i;
				if(bl%al==0) {
					cout<<bl<<endl;
					break;
				}
			}
		}
	}
	return 0;
}