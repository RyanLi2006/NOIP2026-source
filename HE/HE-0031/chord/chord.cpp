#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b;
int calc(int i) {
	int y=ceil(1.0*a/i);
	y*=i;
	return y/i*(b+y-a);
}
signed main() {
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
//	freopen("chord6.in","r",stdin),freopen("data.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T; while(T--) {
		cin>>a>>b;
		if(a<b) swap(a,b);
		int x=a-b,ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=x;i++) if(x%i==0) {
			ans=min(ans,calc(i)),ans=min(ans,calc(x/i));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
