#include<bits/stdc++.h>
#define int long long 
using namespace std;
int a,b,x,tid,T,y,ans,ta,tb;
int gcd(int x,int y){
	return (y==0) ? x : gcd(y,x%y);
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>tid>>T;
	while(T--) {
		cin>>a>>b;
		x=abs(a-b);
		if(a==b) cout<<a<<'\n';
		else if(x==1) cout<<a*b<<'\n';
		else {
			if(a>b) swap(a,b);
			ans=a/gcd(a,b)*b;
			for(int i=1;i*i<=x;i++) 
				if(x%i==0) {
					if(i>=a) ta=i,tb=b+ta-a;
					else ta=a+i-a%i,tb=b+ta-a;
					ans=min(ans,ta/gcd(ta,tb)*tb);
					if(x/i>=a) ta=x/i,tb=b+ta-a;
					else ta=a+(x/i)-a%(x/i),tb=b+ta-a;
					ans=min(ans,ta/gcd(ta,tb)*tb);
				}
			cout<<ans<<'\n';
		}
		
	}
	return 0;
}
