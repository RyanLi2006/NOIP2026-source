#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b,now,ans,l,r,mid;
long long gcd(long long n1,long long n2) {
	return (n2?gcd(n2,n1%n2):n1);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(c<16||c>18) {
			if(a==b) cout<<a<<"\n";
			else {
				if(a>b) swap(a,b);
				ans=a/gcd(a,b)*b;
				for(int i=1;i<=b-a;i++) {
					now=(a+i)/gcd(a+i,b+i)*(b+i);
					if(now<ans) ans=now;
				}
				cout<<ans<<"\n";
			}
		} else {
			l=0,r=b/(b-a)+2;
			ans=now=b-a;
			while(l<=r) {
				mid=(l+r)>>1;
				if(mid*now>=b) ans=mid*now,r=mid-1;
				else l=mid+1;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
