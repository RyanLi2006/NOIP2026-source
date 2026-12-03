#include<bits/stdc++.h>
using namespace std;

#define int long long 

int c,t,a,b;

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		int d=abs(a-b);
		int res=a*b/__gcd(a,b);
		for(int i=1;i*i<=d;i++) {
			if(d%i==0) {
				int x=0;
				if(b%i!=0) x=i-b%i;
				res=min(res,(a+x)*(b+x)/__gcd(a+x,b+x));
				if(i!=d/i) {
					x=0;
					if(b%(d/i)!=0) x=d/i-b%(d/i);
					res=min(res,(a+x)*(b+x)/__gcd(a+x,b+x));
				}
			}
		}cout<<res<<'\n';
	}
	return 0;
}

