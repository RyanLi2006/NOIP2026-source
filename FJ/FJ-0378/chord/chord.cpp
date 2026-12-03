#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(b==1||a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		long long ans=1e18;
		long long x=1,y=1e18/a+1,mid=0,o=0;
		while(x<=y)
		{
			mid=(x+y)>>1;
			if(mid*(a-b)<b) x=mid+1;
			else o=mid,y=mid-1;
		}
		long long l=o,aa=a*o,bb=b*o;
		while(1) {
			long long p=(aa-bb);
			if(aa>=a*b/__gcd(a,b)) break;
			for(long long i=1; i<=sqrt(p); i++) {
				if(p%i==0) {
					if(p/i>=b)  ans=min(ans,a+(p/i-b));
					else {
						if(i>=b) ans=min(ans,a+(i-b));
					}
				}
			}
			if(ans!=1e18) break;
			l++;
			aa=l*a,bb=l*b;
		}
		ans=min(ans,a*b/__gcd(a,b));
		cout<<ans<<'\n';
	}
}
