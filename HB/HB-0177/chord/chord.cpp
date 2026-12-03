#include<bits/stdc++.h>
using namespace std; 
#define int long long
int c,t,a,b;
void solve() {
	cin>>a>>b;
	if(a>b) swap(a,b);
	int cnt=b-a;
	if(b%a==0) {
		cout<<b<<'\n';
	} else if(cnt==1) {
		cout<<a*b<<'\n';
	} else {
		int p[100085],k=1,ans=1e18;
		for(int i=1;i*i<=cnt;++i) {
			if(cnt%i==0) {
				p[k]=i,p[k+1]=cnt/i;
				k+=2;
			}
		} 
		for(int i=1;i<k;++i) {
			int aa=a,bb=b;
			aa+=p[i]-a%p[i];
			bb+=p[i]-b%p[i];
			ans=min(ans,bb*aa/__gcd(aa,bb));
		} 
		cout<<min(a*b/__gcd(a,b),ans)<<'\n';
	}
}
signed main() {
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--) {
		solve();
	}
    return 0;
}
